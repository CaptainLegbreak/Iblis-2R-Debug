// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1439BEA00;
struct Object_1439BB130;
struct Object_1439BB130_1;
struct Object_1439BB1B0;
struct Object_1439BB1B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7B0D7];
    unsigned char n7B0D8;               // 0x7B0D8
};

struct Vector_1439BEA00
{
    Element_1439BEA00& operator[](unsigned long long);   // 0x00000001439BEA00
    void* _unk0x00[1];
};
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
bool sub_00000001439BB130(Object_1439BB130_1*, Object_1439BB130*);   // 0x00000001439BB130
void* sub_00000001439BFA90(void*);   // 0x00000001439BFA90

// 0x00000001439BB1B0
void sub_00000001439BB1B0(Object_1439BB1B0* pArg1)
{
    sub_000000014059C2D0(&pArg1->n7B0D8);
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)sub_00000001439BFA90(&pArg1->n00); ++nLocal1)
    {
        void* pLocal2 = pArg1;
        void* pLocal3 = &((Vector_1439BEA00*)pLocal2)->operator[]((long long)nLocal1);
        if (sub_00000001439BB130((Object_1439BB130_1*)pArg1, (Object_1439BB130*)pLocal3))
        {
            void* pLocal4 = &pArg1->n7B0D8;
            sub_0000000140398420(pLocal4, &nLocal1);
        }
    }
}
