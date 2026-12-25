// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417015F0_1;
struct Object_141702900_1;
struct Object_142AE58E0;
struct Object_142AE58E0
{
    void* _unk0x00[2];
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
bool sub_000000014066A6C0(void*, void*);   // 0x000000014066A6C0
void sub_0000000141066B20(void*);   // 0x0000000141066B20
void sub_000000014109B230(void*, int);   // 0x000000014109B230
void* sub_000000014110FC10(void*);   // 0x000000014110FC10
void* sub_0000000141119D10(void*);   // 0x0000000141119D10
int sub_00000001417015F0(Object_1417015F0_1*, int);   // 0x00000001417015F0
void sub_0000000141702900(Object_141702900_1*, int);   // 0x0000000141702900
bool sub_0000000142AE9F10(void*, void*);   // 0x0000000142AE9F10
void sub_0000000142AEA870(void*, void*);   // 0x0000000142AEA870
int sub_0000000143AAF7E0(void*, void*, int);   // 0x0000000143AAF7E0

// 0x0000000142AE58E0
void sub_0000000142AE58E0(void** pArg1, int nArg2)
{
    void* pLocal1 = pArg1[0];
    int nLocal2 = sub_0000000143AAF7E0(pArg1[1], nullptr, 10);
    Object_142AE58E0 tLocal3;
    sub_0000000142AEA870(&tLocal3, pLocal1);
    if (sub_0000000142AE9F10(&tLocal3, nullptr))
    {
        void* pLocal4 = sub_000000014110FC10(&tLocal3);
        int nLocal5 = sub_00000001417015F0((Object_1417015F0_1*)pLocal4, nLocal2);
        if (sub_000000014066A6C0(&nLocal5, g_0000000145C6B138))
        {
            void* pLocal6 = sub_0000000141119D10(sub_000000014110FC10(&tLocal3));
            int nLocal7 = nLocal5;
            sub_000000014109B230(pLocal6, nLocal7);
            void* pLocal8 = sub_000000014110FC10(&tLocal3);
            sub_0000000141702900((Object_141702900_1*)pLocal8, nLocal2);
        }
    }
    sub_0000000141066B20(&tLocal3);
}
