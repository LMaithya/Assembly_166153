; factorial.asm
; function: unsigned int factorial(unsigned int n)

PUBLIC factorial
.CODE
factorial PROC
    MOV AX, [SP+2]    ; 
    CMP AX, 1
    JBE DONE          ; 

    MOV BX, AX        ;
    DEC AX            ; 
    PUSH AX
    CALL factorial    ; 
    MUL BX            ; 

DONE:
    RET 2             ; 
factorial ENDP
END
