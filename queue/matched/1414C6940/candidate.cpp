// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414C6940;
struct Object_1414C6940_1;
struct Object_1414C6940_1
{
    void* _unk0x00[2];
};
struct Object_1414C6940
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140355620(void*, void*);   // 0x0000000140355620
void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_0000000141183A90(void*, void*);   // 0x0000000141183A90
void* sub_00000001412CFB30(void*, void*);   // 0x00000001412CFB30
bool sub_00000001414AFCB0(void*, void*);   // 0x00000001414AFCB0
bool sub_00000001414C6090(void*);   // 0x00000001414C6090
bool sub_00000001414C6110(void*);   // 0x00000001414C6110
void* sub_0000000141974FF0();   // 0x0000000141974FF0

// 0x00000001414C6940
void sub_00000001414C6940(void* pArg1, Object_1414C6940* pArg2)
{
    if (sub_00000001414C6110(&pArg2->n20) && sub_00000001414C6090(&pArg2->n30))
    {
        void* pLocal1 = sub_0000000141974FF0();
        Object_1414C6940_1 tLocal2;
        Object_1414C6940_1* pLocal3 = &tLocal2;
        void* pLocal4 = sub_0000000141183A90(pLocal3, &pArg2->n30);
        sub_00000001414AFCB0(pLocal1, pLocal4);
        void* pLocal5;
        sub_0000000140355620(&pLocal5, nullptr);
        sub_00000001412CFB30(&pArg2->n30, &pLocal5);
        sub_0000000140356950(&pLocal5);
    }
}
