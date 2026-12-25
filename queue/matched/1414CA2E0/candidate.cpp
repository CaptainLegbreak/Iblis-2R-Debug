// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140F82E00;
struct Object_1414CA2E0;
struct Object_1414CA2E0_1;
struct Object_1414CA2E0_2;
struct Object_1414CA2E0_2
{
    void* _unk0x00[2];
};
struct Object_1414CA2E0_1
{
    char _unk0x00[0x2A];
    unsigned char n2A;                      // 0x2A
};
struct Object_1414CA2E0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
};

void* sub_0000000140355620(void*, void*);   // 0x0000000140355620
void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_0000000140357520(void*);   // 0x0000000140357520
bool sub_0000000140F82E00(Object_140F82E00*);   // 0x0000000140F82E00
void* sub_0000000141183A90(void*, void*);   // 0x0000000141183A90
void* sub_00000001412CFB30(void*, void*);   // 0x00000001412CFB30
bool sub_00000001414AC890(void*, void*);   // 0x00000001414AC890
bool sub_00000001414AFCB0(void*, void*);   // 0x00000001414AFCB0
bool sub_00000001414C6090(void*);   // 0x00000001414C6090
bool sub_00000001414C60D0(void*);   // 0x00000001414C60D0
void* sub_0000000141974FF0();   // 0x0000000141974FF0

// 0x00000001414CA2E0
void sub_00000001414CA2E0(void* pArg1, Object_1414CA2E0* pArg2)
{
    if (sub_00000001414C60D0(&pArg2->nB8) && sub_00000001414AC890(&pArg2->nC8, nullptr) && sub_00000001414C6090(&pArg2->nC8))
    {
        if (Byte(sub_0000000140F82E00((Object_140F82E00*)(&((Object_1414CA2E0_1*)sub_0000000140357520(&pArg2->nC8))->n2A))) != Byte(0))
        {
            void* pLocal1 = sub_0000000141974FF0();
            Object_1414CA2E0_2 tLocal2;
            Object_1414CA2E0_2* pLocal3 = &tLocal2;
            void* pLocal4 = sub_0000000141183A90(pLocal3, &pArg2->nC8);
            sub_00000001414AFCB0(pLocal1, pLocal4);
        }
        void* pLocal5;
        sub_0000000140355620(&pLocal5, nullptr);
        sub_00000001412CFB30(&pArg2->nC8, &pLocal5);
        sub_0000000140356950(&pLocal5);
    }
}
