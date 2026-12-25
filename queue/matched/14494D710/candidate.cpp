// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449472D0;
struct Object_14494D710;
struct Object_14494D710
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_0000000143D3A4F0(void*);   // 0x0000000143D3A4F0
void* sub_0000000143D82180(void*);   // 0x0000000143D82180
void* sub_0000000144835990(void*);   // 0x0000000144835990
void* sub_0000000144947890(Object_1449472D0*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144947890
void* sub_000000014494C120(void*);   // 0x000000014494C120
void* sub_000000014494C160(void*);   // 0x000000014494C160

// 0x000000014494D710
void* sub_000000014494D710(Object_14494D710* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    pArg1->p00 = *(void**)sub_000000014494C120(pArg2);
    Object_1449472D0* pLocal1 = (Object_1449472D0*)(&pArg1->n08);
    void* pLocal2 = sub_0000000144835990(pArg9);
    void* pLocal3 = sub_0000000143D82180(pArg8);
    void* pLocal4 = sub_00000001403BE2C0(pArg7);
    void* pLocal5 = sub_0000000143D3A4F0(pArg6);
    void* pLocal6 = sub_0000000143D3A4E0(pArg5);
    void* pLocal7 = sub_00000001403BE2C0(pArg4);
    void* pLocal8 = sub_000000014494C160(pArg3);
    sub_0000000144947890(pLocal1, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
