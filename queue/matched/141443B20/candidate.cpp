// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141443B20;
struct Object_141443B20_1;
struct Object_141443B20_2;
struct Object_141443B20_2
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x3];
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0x14B];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x3];
    unsigned char n1DC;                     // 0x1DC
    char _unk0x1DD[0x35B];
    int n538;                               // 0x538
    char _unk0x53C[0x4];
};
struct Object_141443B20_1
{
    void* _unk0x00[2];
};
struct Object_141443B20
{
    char _unk0x00[0x1518];
    unsigned char n1518;                    // 0x1518
};

void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
void* sub_0000000141384520(void*);   // 0x0000000141384520
bool sub_000000014144F130(void*);   // 0x000000014144F130
void* sub_0000000141450920(void*);   // 0x0000000141450920
void* sub_0000000141450C60(void*);   // 0x0000000141450C60
void* sub_0000000141450FE0(void*, void*);   // 0x0000000141450FE0
float sub_0000000143002140(void*, void*);   // 0x0000000143002140

// 0x0000000141443B20
bool sub_0000000141443B20(Object_141443B20* pArg1)
{
    void* pLocal1 = &pArg1->n1518;
    Object_141443B20_1 tLocal2;
    sub_0000000141450FE0(pLocal1, &tLocal2);
    Object_141443B20* pLocal3 = pArg1;
    Object_141443B20_2* pLocal4 = (Object_141443B20_2*)sub_0000000141450920(pLocal3);
    for (Object_141443B20_2* pLocal5 = (Object_141443B20_2*)sub_0000000141450C60(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_141443B20_2* pLocal6 = pLocal4;
        if (pLocal6->n538 == 2)
        {
            bool bLocal7 = sub_000000014144F130(&pLocal6->n88);
            bool bLocal8 = sub_000000014144F130(&pLocal6->n1D8);
            void* pLocal9;
            void* pLocal10;
            if ((bLocal7 || bLocal8) && (!bLocal7 || (pLocal10 = sub_0000000141384520(&tLocal2), sub_0000000143002140(pLocal10, &pLocal6->n8C)) > 0.0f) && (!bLocal8 || (pLocal9 = sub_0000000141384520(&tLocal2), sub_0000000143002140(pLocal9, &pLocal6->n1DC)) > 0.0f))
            {
                bool bLocal11 = true;
                sub_0000000141066BE0(&tLocal2);
                return bLocal11;
            }
        }
    }
    bool bLocal12 = false;
    sub_0000000141066BE0(&tLocal2);
    return bLocal12;
}
