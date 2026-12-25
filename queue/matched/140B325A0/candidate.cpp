// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140B325A0)(void*, void*, void*);
struct Object_140B325A0;
struct Object_140B325A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140B32720(void*, void*, void*);   // 0x0000000140B32720
void* sub_0000000140B32820(void*, void*, void*);   // 0x0000000140B32820
void* sub_0000000140B336C0(void*);   // 0x0000000140B336C0
void* sub_0000000140B336E0(void*);   // 0x0000000140B336E0
void* sub_0000000140B33750(void*);   // 0x0000000140B33750
void* sub_0000000140B34AC0(void*, void*);   // 0x0000000140B34AC0

// 0x0000000140B325A0
void sub_0000000140B325A0(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_140B325A0 tLocal1;
    tLocal1.p00 = (void*)sub_0000000140B32820;
    tLocal1.p08 = (void*)sub_0000000140B32720;
    Fn_140B325A0 pLocal2 = *(Fn_140B325A0*)sub_0000000140B34AC0(&tLocal1, pArg2);
    void* pLocal3 = sub_0000000140B336E0(pArg5);
    void* pLocal4 = sub_0000000140B336C0(pArg4);
    void* pLocal5 = sub_0000000140B33750(pArg3);
    pLocal2(pLocal5, pLocal4, pLocal3);
}
