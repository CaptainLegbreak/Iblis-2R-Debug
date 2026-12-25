// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000140883BE0(void*, void*);   // 0x0000000140883BE0
void* sub_00000001419ACC30(void*, void*, void*);   // 0x00000001419ACC30
void* sub_00000001419ACDC0(void*);   // 0x00000001419ACDC0
void* sub_00000001419ACEB0(void*);   // 0x00000001419ACEB0
void sub_00000001419AF440(void**, void*);   // 0x00000001419AF440

// 0x00000001419B1110
void* sub_00000001419B1110(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140883BE0(&pArg1, &pArg2);
    void* pLocal1 = sub_00000001419ACEB0(&pArg2);
    void* pLocal2 = sub_00000001419ACDC0(&pArg1);
    void* pLocal3 = sub_00000001419ACC30(pLocal2, pLocal1, pArg3);
    sub_00000001419AF440(&pArg1, &pLocal3);
    return pArg1;
}
