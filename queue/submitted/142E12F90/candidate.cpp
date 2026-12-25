// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E12F90;
struct Object_142E12F90_1;
struct Object_142E12F90_2;
struct Object_142E12F90_2
{
    void* _unk0x00[4];
};
struct Object_142E12F90_1
{
    void* _unk0x00[3];
};
struct Object_142E12F90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

int sub_000000014251A1F0(void*);   // 0x000000014251A1F0
bool sub_0000000142DE6360(void*, void*);   // 0x0000000142DE6360
void* sub_0000000142DE9520(void*);   // 0x0000000142DE9520
void* sub_0000000142DE9C70(void*);   // 0x0000000142DE9C70
bool sub_0000000142DFCE00(void*);   // 0x0000000142DFCE00
void* sub_0000000142E682C0(void*, void*);   // 0x0000000142E682C0
void* sub_0000000142E69A90(void*, void*);   // 0x0000000142E69A90

// 0x0000000142E12F90
int sub_0000000142E12F90(Object_142E12F90* pArg1)
{
    if (!sub_0000000142DFCE00(&pArg1->n00))
        return sub_000000014251A1F0(&pArg1->n00);
    int nLocal1 = 0;
    void* pLocal2 = &pArg1->n10;
    Object_142E12F90_1 tLocal3;
    sub_0000000142E682C0(pLocal2, &tLocal3);
    Object_142E12F90_2 tLocal4;
    sub_0000000142E69A90(pLocal2, &tLocal4);
    for (; sub_0000000142DE6360(&tLocal3, &tLocal4); sub_0000000142DE9C70(&tLocal3))
    {
        void* pLocal5 = sub_0000000142DE9520(&tLocal3);
        nLocal1 += sub_000000014251A1F0(pLocal5);
    }
    return nLocal1;
}
