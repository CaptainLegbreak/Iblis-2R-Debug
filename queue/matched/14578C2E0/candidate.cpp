// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14578C2E0;
struct Object_14578F510;
struct Object_14578F590;
struct Object_14578C2E0
{
    void* _unk0x00[2];
};

void* sub_000000014578B820(void*, void*);   // 0x000000014578B820
void* sub_000000014578C680(void*);   // 0x000000014578C680
void* sub_000000014578C6A0(void*);   // 0x000000014578C6A0
void* sub_000000014578C6C0(void*);   // 0x000000014578C6C0
void* sub_000000014578C6D0(void*);   // 0x000000014578C6D0
void* sub_000000014578DA80(void*, void*);   // 0x000000014578DA80
void* sub_000000014578E230(void*);   // 0x000000014578E230
bool sub_000000014578F090(void*);   // 0x000000014578F090
void sub_000000014578F190(void*, float);   // 0x000000014578F190
void sub_000000014578F510(Object_14578F510*, float);   // 0x000000014578F510
void sub_000000014578F590(Object_14578F590*, float);   // 0x000000014578F590
void sub_000000014578F690(void*, float);   // 0x000000014578F690

// 0x000000014578C2E0
void* sub_000000014578C2E0(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_000000014578F090(pArg3))
    {
        Object_14578C2E0 tLocal1;
        sub_000000014578B820(&tLocal1, pArg3);
        Object_14578F590* pLocal2 = (Object_14578F590*)sub_000000014578E230(pArg2);
        float fLocal3 = *(float*)sub_000000014578C6D0(&tLocal1);
        sub_000000014578F590(pLocal2, fLocal3);
        Object_14578F510* pLocal4 = (Object_14578F510*)sub_000000014578E230(pArg2);
        float fLocal5 = *(float*)sub_000000014578C680(&tLocal1);
        sub_000000014578F510(pLocal4, fLocal5);
        void* pLocal6 = sub_000000014578E230(pArg2);
        float fLocal7 = *(float*)sub_000000014578C6A0(&tLocal1);
        sub_000000014578F190(pLocal6, fLocal7);
        void* pLocal8 = sub_000000014578E230(pArg2);
        float fLocal9 = *(float*)sub_000000014578C6C0(&tLocal1);
        sub_000000014578F690(pLocal8, fLocal9);
    }
    sub_000000014578DA80(pArg1, pArg2);
    return pArg1;
}
