// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141443970;
struct Object_141443970_1;
struct Object_141443970_2;
struct Object_141443970_3;
struct Object_141443970_3
{
    void* _unk0x00[2];
};
struct Object_141443970_2
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_141443970_1
{
    char _unk0x00[0x1518];
    unsigned char n1518;                    // 0x1518
};
struct Object_141443970
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x14F];
    unsigned char n1D8;                     // 0x1D8
};

void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
bool sub_000000014106B340(void*);   // 0x000000014106B340
float sub_0000000141445540(void*, unsigned char, void*, float);   // 0x0000000141445540
void* sub_0000000141446120(void*, void*);   // 0x0000000141446120
void* sub_0000000141450FE0(void*, void*);   // 0x0000000141450FE0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141443970
void sub_0000000141443970(Object_141443970_1* pArg1, Object_141443970_2* pArg2, unsigned char nArg3, float fArg4)
{
    Object_141443970* pLocal1 = (Object_141443970*)sub_0000000141446120(pArg1, pArg2);
    if (pLocal1)
    {
        void* pLocal2 = &pArg1->n1518;
        Object_141443970_3 tLocal3;
        sub_0000000141450FE0(pLocal2, &tLocal3);
        if (sub_000000014106B340(&tLocal3))
        {
            void* pLocal4 = &pLocal1->n88;
            sub_0000000141445540(pLocal4, nArg3, &tLocal3, fArg4);
            void* pLocal5 = &pLocal1->n1D8;
            sub_0000000141445540(pLocal5, nArg3, &tLocal3, fArg4);
        }
        sub_0000000141066BE0(&tLocal3);
        return;
    }
    LogWrite((char const*)"AimLayers", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp", 888, (char const*)"Unable to set enabled, aim layer '%s' doesn't exist.", &pArg2->n04);
}
