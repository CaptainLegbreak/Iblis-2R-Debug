// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D60600;
struct Object_143D60600
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_0000000143D613C0(void*, void*);   // 0x0000000143D613C0
void* sub_0000000143D615D0(void*, void*);   // 0x0000000143D615D0
void* sub_0000000143D617E0(void*, void*);   // 0x0000000143D617E0
void* sub_0000000143D61A20(void*, void*);   // 0x0000000143D61A20
void* sub_0000000143D61A50(void*, void*);   // 0x0000000143D61A50
void* sub_0000000143D64AD0(void*);   // 0x0000000143D64AD0
void* sub_0000000143D64B70(void*);   // 0x0000000143D64B70
void* sub_0000000143D64BE0(void*);   // 0x0000000143D64BE0
void* sub_0000000143D64C40(void*);   // 0x0000000143D64C40
void* sub_0000000143D64E50(void*);   // 0x0000000143D64E50
void sub_0000000143D64FD0(void(*)(void*,void*,void*,int,void*), void*, void*, void*, void*, void*);   // 0x0000000143D64FD0

// 0x0000000143D60600
void sub_0000000143D60600(Object_143D60600* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143D617E0(sub_0000000143D64C40(&pArg1->n08), pArg3);
    void* pLocal2 = sub_0000000143D615D0(sub_0000000143D64BE0(&pArg1->n08), pArg3);
    void* pLocal3 = sub_0000000143D61A50(sub_0000000143D64B70(&pArg1->n08), pArg3);
    void* pLocal4 = sub_0000000143D61A20(sub_0000000143D64AD0(&pArg1->n08), pArg3);
    void* pLocal5 = sub_0000000143D613C0(sub_0000000143D64E50(&pArg1->n08), pArg3);
    void* pLocal6 = pArg1->p00;
    sub_0000000143D64FD0((void(*)(void*,void*,void*,int,void*))pLocal6, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
}
