# Modify application for Partial BootLoader
Source Project   
Sonix\Platform_SDK\SN34F280\V2.1.3\SDK\HAL\Samples\Middleware\Debugger\printf_uart  

# 1. Modify startup_SN34F280.s
At end of BIN, there were markers for bootloader to check firmware integration
```
0007dfe0: 0000 0000 0000 0000 0000 0000 0000 0000  ................
0007dff0: 0000 0000 0000 0000 0000 0000 5555 aaaa  ............UU..
```
We have to modify as below to remove the marker 
```
__Vectors_End

__Vectors_Size  EQU  __Vectors_End - __Vectors

; ------------------------------------------------------------
; NOTE:
; The ISP_MODE_FLAG at 0x0007DFFC is bootloader-only.
; It is removed from application image to avoid BIN padding to 504KB.
; ------------------------------------------------------------
;				AREA    |.ARM.__at_0x0007DFFC|, CODE, READONLY	;AREA CODE;    Define,CODE,READONLY
;
;	DCD 0xAAAA5555;	
;	; ISP_MODE_FLAG = 0xAAAA5555 for USER MODE

				AREA	|.text|, CODE, READONLY

; Reset Handler
```
The result:
```
0007dfe0: 0000 0000 0000 0000 0000 0000 0000 0000  ................
0007dff0: 0000 0000 0000 0000 0000 0000 0000 0000  ................
```

