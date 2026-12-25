// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DB0C00;
struct Object_142DEA1E0_This;
struct Object_142DEA1E0_This
{
    bool sub_0000000142DEA1E0(void*);   // 0x0000000142DEA1E0
    char _unk0x00[0x8];
};
struct Object_142DB0C00
{
    void* _unk0x00[2];
};

bool sub_0000000142DB0D70(void*, void*);   // 0x0000000142DB0D70
void sub_0000000142DB10B0(void*, void*);   // 0x0000000142DB10B0
bool sub_0000000142DE60B0(void*, void*);   // 0x0000000142DE60B0
void* sub_0000000142DE9190(void*);   // 0x0000000142DE9190
void* sub_0000000142DE9E70(void*);   // 0x0000000142DE9E70
bool sub_0000000142DEA1E0(void*, void*);   // 0x0000000142DEA1E0

// 0x0000000142DB0C00
void sub_0000000142DB0C00(void* pArg1, Object_142DB0C00* pArg2)
{
    void* pLocal1;
    while (((Object_142DEA1E0_This*)sub_0000000142DE9E70(pArg2))->sub_0000000142DEA1E0(pLocal1 = pArg1))
    {
        Object_142DB0C00 tLocal2;
        tLocal2 = *pArg2;
        Object_142DB0C00 tLocal3;
        tLocal3 = *pArg2;
        while (sub_0000000142DEA1E0(&tLocal3, pArg1))
        {
            sub_0000000142DE9E70(&tLocal3);
            if (sub_0000000142DB0D70(&tLocal3, &tLocal2))
                continue;
            tLocal2 = tLocal3;
        }
        if (sub_0000000142DE60B0(&tLocal2, pArg2))
        {
            void* pLocal4 = sub_0000000142DE9190(pArg2);
            void* pLocal5 = sub_0000000142DE9190(&tLocal2);
            sub_0000000142DB10B0(pLocal5, pLocal4);
        }
    }
}
