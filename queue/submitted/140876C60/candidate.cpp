// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140876C60;
struct Object_140876C60_1;
struct Object_140876C60_1
{
    void* _unk0x00[2];
};
struct Object_140876C60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_0000000140876AE0(void*, void*);   // 0x0000000140876AE0
void sub_0000000140876D60(void*, void*, int);   // 0x0000000140876D60
void* sub_0000000140877210(void*);   // 0x0000000140877210
void sub_0000000140877EA0(void*);   // 0x0000000140877EA0
void* sub_0000000140877FE0(void*, void*);   // 0x0000000140877FE0
void* sub_0000000140878280(void*);   // 0x0000000140878280

// 0x0000000140876C60
void sub_0000000140876C60(Object_140876C60* pArg1, void* pArg2, int nArg3)
{
    if (sub_0000000140876AE0(&pArg1->n08, nullptr))
    {
        Object_140876C60_1 tLocal1;
        sub_0000000140877FE0(&pArg1->n08, sub_0000000140877210(&tLocal1));
        sub_0000000140877EA0(&tLocal1);
    }
    sub_0000000140876D60(sub_0000000140878280(&pArg1->n08), pArg2, nArg3);
}
