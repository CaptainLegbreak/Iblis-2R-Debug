// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FBF6E0;
struct Object_143FBF6E0_1;
struct Object_143FBF6E0_2;
struct Object_143FBF6E0_3;
struct Object_143FBF6E0_4;
struct Object_143FBF6E0_4
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_143FBF6E0_3
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_143FBF6E0_2
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_143FBF6E0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_143FBF6E0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_00000001406BD5B0(void*, void*, void*);   // 0x00000001406BD5B0
void sub_0000000143FC0030(void*);   // 0x0000000143FC0030
void* sub_0000000143FC2B30(void*, void*);   // 0x0000000143FC2B30
void* sub_0000000143FC3BD0(void*);   // 0x0000000143FC3BD0

// 0x0000000143FBF6E0
void sub_0000000143FBF6E0(void* pArg1)
{
    sub_0000000143FC0030(pArg1);
    for (int nLocal1 = 0; (unsigned long long)(long long)nLocal1 < (unsigned long long)sub_0000000143FC3BD0(pArg1); ++nLocal1)
    {
        void* pLocal2;
        if (!sub_000000014039C750(((Object_143FBF6E0*)(pLocal2 = pArg1, sub_0000000143FC2B30(pLocal2, (void*)(long long)nLocal1)))->n10, 4))
            break;
        void* pLocal3 = pArg1;
        void* pLocal4;
        if (((Object_143FBF6E0_1*)sub_0000000143FC2B30(pLocal3, (void*)(long long)nLocal1))->n08 > 0 && ((Object_143FBF6E0_2*)(pLocal4 = pArg1, sub_0000000143FC2B30(pLocal4, (void*)(long long)nLocal1)))->n0C > 0)
        {
            void* pLocal5 = pArg1;
            void* pLocal6 = &((Object_143FBF6E0_3*)sub_0000000143FC2B30(pLocal5, (void*)(long long)nLocal1))->n14;
            void* pLocal7 = pArg1;
            void* pLocal8 = &((Object_143FBF6E0_4*)sub_0000000143FC2B30(pLocal7, (void*)(long long)nLocal1))->n24;
            void* pLocal9 = pArg1;
            void* pLocal10 = sub_0000000143FC2B30(pLocal9, (void*)(long long)nLocal1);
            sub_00000001406BD5B0(pLocal10, pLocal8, pLocal6);
        }
    }
}
