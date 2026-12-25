// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414C8C10;
struct sub_0000000141552240_Object;
struct Object_1414C8C10
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

bool sub_00000001414C6110(void*);   // 0x00000001414C6110
void* sub_00000001414C6150(void*);   // 0x00000001414C6150
void sub_0000000141552240(sub_0000000141552240_Object*, void*);   // 0x0000000141552240

// 0x00000001414C8C10
void sub_00000001414C8C10(void** pArg1, Object_1414C8C10* pArg2)
{
    if (sub_00000001414C6110(&pArg2->n20))
    {
        sub_0000000141552240_Object* pLocal1 = (sub_0000000141552240_Object*)sub_00000001414C6150(&pArg2->n20);
        void* pLocal2 = *pArg1;
        sub_0000000141552240(pLocal1, pLocal2);
    }
}
