// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8A6E0;
struct Object_143C8A6E0_1;
struct Object_143C8A6E0_2;
struct Object_143C8A6E0_2
{
    void* _unk0x00[6];
};
struct Object_143C8A6E0_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143C8A6E0
{
    char _unk0x00[0x2878];
    Object_143C8A6E0_1* p2878;              // 0x2878
    unsigned char n2880;                    // 0x2880
};

extern char g_00000001485AC8D3[];   // 0x00000001485AC8D3
void* sub_0000000140387B90(void*, void*);   // 0x0000000140387B90
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
bool sub_0000000143D1BA70(void*, void*, void*, void*);   // 0x0000000143D1BA70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C8A6E0
void sub_0000000143C8A6E0(Object_143C8A6E0* pArg1, void* pArg2)
{
    sub_0000000140387B90(pArg2, g_00000001485AC8D3);
    if (pArg1->p2878)
    {
        Object_143C8A6E0_2 tLocal1;
        sub_0000000143C7A790(&tLocal1, 0);
        void* pLocal2 = &pArg1->p2878->nF0;
        void* pLocal3 = sub_0000000143C84C70(&pArg1->n2880);
        sub_0000000143D1BA70(pLocal2, pLocal3, pArg2, &tLocal1);
        sub_0000000143C7C260(&tLocal1);
    }
}
