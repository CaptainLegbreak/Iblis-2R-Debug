// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D58B70;
struct Object_143D58B70
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000143D64330(void*);   // 0x0000000143D64330
void* sub_0000000143D64470(void*);   // 0x0000000143D64470
void* sub_0000000143D6A740(void*, void*, void*, void*, void*);   // 0x0000000143D6A740

// 0x0000000143D58B70
void* sub_0000000143D58B70(Object_143D58B70* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_000000014060AE50(pArg6);
    void* pLocal2 = sub_000000014052E040(pArg5);
    void* pLocal3 = sub_0000000143D64330(pArg4);
    void* pLocal4 = sub_00000001403BE2C0(pArg3);
    sub_0000000143D6A740(pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->p60 = *(void**)sub_0000000143D64470(pArg2);
    return pArg1;
}
