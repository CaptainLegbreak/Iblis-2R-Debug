// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AC3F80;
struct Object_144AC3F80_1;
struct Object_144AC3F80_2;
struct Object_144AC3F80_3;
struct Object_144AC3F80_4;
struct Object_144AC3F80
{
    char _unk0x00[0x190];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x7];
    unsigned char n198;                 // 0x198
    char _unk0x199[0x37];
    int n1D0;                           // 0x1D0
    unsigned char n1D4;                 // 0x1D4
};
struct Object_144AC3F80_1
{
    void* _unk0x00[3];
};
struct Object_144AC3F80_2
{
    void* _unk0x00[4];
};
struct Object_144AC3F80_3
{
    void* _unk0x00[2];
};
struct Object_144AC3F80_4
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000144ACE900(void*, void*, void*, void*);   // 0x0000000144ACE900
void sub_0000000144AD23A0(void*);   // 0x0000000144AD23A0
void sub_0000000144AD28F0(void*, void*);   // 0x0000000144AD28F0
bool sub_0000000144AD2950(void*, void*);   // 0x0000000144AD2950
void* sub_0000000144AD2B80(void*, void*);   // 0x0000000144AD2B80
void* sub_0000000144AD30C0(void*);   // 0x0000000144AD30C0
void* sub_0000000144AD9920(void*, void*);   // 0x0000000144AD9920
void* sub_0000000144ADA490(void*, void*, void*);   // 0x0000000144ADA490

// 0x0000000144AC3F80
void sub_0000000144AC3F80(Object_144AC3F80* pArg1, void* pArg2)
{
    if (!sub_00000001403975D0(pArg2) && pArg1->n1D0 == 1)
    {
        void* pLocal1 = &pArg1->n198;
        Object_144AC3F80_1 tLocal3;
        void* pLocal2 = sub_0000000144ADA490(pLocal1, &tLocal3, pArg2);
        void* pLocal4 = &pArg1->n198;
        Object_144AC3F80_2 tLocal6;
        void* pLocal5 = sub_0000000144AD9920(pLocal4, &tLocal6);
        if (sub_0000000144AD2950(pLocal2, pLocal5))
        {
            void* pLocal7 = &pArg1->n198;
            Object_144AC3F80_3 tLocal9;
            void* pLocal8 = sub_0000000144ACE900(&tLocal9, pArg1, sub_0000000144AD30C0(&pArg1->n190), &((Object_144AC3F80_4*)(&pArg1->n1D4))->n00);
            sub_0000000144AD28F0(sub_0000000144AD2B80(pLocal7, pArg2), pLocal8);
            sub_0000000144AD23A0(&tLocal9);
        }
    }
}
