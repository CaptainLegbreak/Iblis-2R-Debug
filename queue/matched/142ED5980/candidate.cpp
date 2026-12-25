// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ED5980;
struct Object_142ED5980_1;
struct Object_142ED5980_2;
struct Object_142ED5980_3;
struct Object_142ED5980_4;
struct Object_142EEE010;
struct Object_142EEE260;
struct Object_142ED5980_4
{
    char _unk0x00[0xB8];
};
struct Object_142ED5980_3
{
    char _unk0x00[0x100];
    void* p100;                             // 0x100
    char _unk0x108[0xC];
    int n114;                               // 0x114
    char _unk0x118[0x10];
    unsigned char n128;                     // 0x128
};
struct Object_142ED5980_2
{
    char _unk0x00[0xB8];
    Object_142ED5980_3* pB8;                // 0xB8
};
struct Object_142ED5980_1
{
    void* _unk0x00[6];
};
struct Object_142ED5980
{
    void* _unk0x00[2];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014038F960();   // 0x000000014038F960
void* sub_00000001411249E0(void*);   // 0x00000001411249E0
void* sub_0000000141128540(void*);   // 0x0000000141128540
void sub_0000000142B3EC10(void*);   // 0x0000000142B3EC10
bool sub_0000000142B3FF50(void*, void*);   // 0x0000000142B3FF50
void* sub_0000000142B45180(void*);   // 0x0000000142B45180
void* sub_0000000142D78720(void*, void*);   // 0x0000000142D78720
void* sub_0000000142D8FF00(void*);   // 0x0000000142D8FF00
void* sub_0000000142D90250(void*);   // 0x0000000142D90250
void* sub_0000000142EEC1B0(void*, void*);   // 0x0000000142EEC1B0
void* sub_0000000142EEE010(Object_142EEE010*, int);   // 0x0000000142EEE010
void* sub_0000000142EEE260(Object_142EEE260*, void*);   // 0x0000000142EEE260
void* sub_0000000142EF19E0(void*, void*);   // 0x0000000142EF19E0
void* sub_0000000142EF26C0(void*, void*);   // 0x0000000142EF26C0

// 0x0000000142ED5980
void sub_0000000142ED5980(Object_142EEE010* pArg1, int nArg2)
{
    void* pLocal1 = sub_000000014038F960();
    Object_142ED5980 tLocal2;
    sub_0000000142D78720(pLocal1, &tLocal2);
    Object_142ED5980_1 tLocal3;
    Object_142ED5980_1* pLocal4 = &tLocal3;
    sub_0000000142EEE010(pArg1, 0);
    Object_142ED5980_1* pLocal5 = pLocal4;
    void* pLocal6;
    sub_0000000142EF19E0(pLocal5, &pLocal6);
    void* pLocal7;
    sub_0000000142EF26C0(pLocal5, &pLocal7);
    for (; sub_0000000142B3FF50(&pLocal6, &pLocal7); sub_0000000142D90250(&pLocal6))
    {
        Object_142ED5980_2* pLocal8 = (Object_142ED5980_2*)sub_0000000142D8FF00(&pLocal6);
        Object_142ED5980_3* pLocal9 = pLocal8->pB8;
        if (pLocal9)
        {
            if (pLocal9->n114 != nArg2)
                continue;
            void* pLocal10 = pLocal9->p100;
            if (!pLocal10)
                pLocal10 = sub_000000014033DC20(sub_0000000142B45180(pLocal9));
            if (!pLocal10)
                pLocal10 = (void*)"<unknown>";
            Object_142EEE260* pLocal11 = (Object_142EEE260*)sub_0000000142EEC1B0(pArg1, pLocal10);
            sub_0000000142EEE260(pLocal11, &pLocal9->p100);
            sub_0000000142EEE010((Object_142EEE010*)pLocal11, 0);
            void* pLocal12 = &pLocal9->n128;
            Object_142ED5980_4* pLocal13 = (Object_142ED5980_4*)sub_00000001411249E0(pLocal12);
            for (Object_142ED5980_4* pLocal14 = (Object_142ED5980_4*)sub_0000000141128540(pLocal12); pLocal13 != pLocal14; ++pLocal13)
            {
                Object_142ED5980_4* pLocal15 = pLocal13;
                Object_142EEE260* pLocal16 = (Object_142EEE260*)sub_0000000142EEC1B0(pLocal11, sub_000000014033DC20(pLocal15));
                sub_0000000142EEE260(pLocal16, &pLocal9->p100);
            }
        }
    }
    sub_0000000142B3EC10(&tLocal2);
}
