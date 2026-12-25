// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414EBFC0;
struct Object_1414EBFC0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};

void sub_00000001412C77A0(void*);   // 0x00000001412C77A0
void* sub_00000001412CFC50(void*, void*);   // 0x00000001412CFC50
void* sub_00000001414C0B70(void*, void*);   // 0x00000001414C0B70
void* sub_0000000141517180(void*, int);   // 0x0000000141517180

// 0x00000001414EBFC0
void sub_00000001414EBFC0(void* pArg1, int nArg2)
{
    Object_1414EBFC0* pLocal1 = (Object_1414EBFC0*)sub_0000000141517180(pArg1, nArg2);
    void* pLocal2;
    sub_00000001414C0B70(&pLocal2, nullptr);
    sub_00000001412CFC50(&pLocal1->nB0, &pLocal2);
    sub_00000001412C77A0(&pLocal2);
}
