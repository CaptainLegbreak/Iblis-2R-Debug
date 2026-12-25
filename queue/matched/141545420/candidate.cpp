// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141545420;
struct Object_14154C890_1;
struct Object_141545420
{
    void* p00;                              // 0x00
    char _unk0x08[0x298];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x7];
    void* p2A8;                             // 0x2A8
};

void sub_00000001412C77A0(void*);   // 0x00000001412C77A0
void* sub_00000001412CFC50(void*, void*);   // 0x00000001412CFC50
void* sub_00000001414C0B70(void*, void*);   // 0x00000001414C0B70
bool sub_000000014154A400(void*);   // 0x000000014154A400
void* sub_000000014154A470(void*);   // 0x000000014154A470
void sub_000000014154C890(Object_14154C890_1*, void*);   // 0x000000014154C890
void sub_00000001417D5140(void*);   // 0x00000001417D5140

// 0x0000000141545420
void sub_0000000141545420(Object_141545420* pArg1)
{
    if (sub_000000014154A400(&pArg1->n2A0))
    {
        Object_14154C890_1* pLocal1 = (Object_14154C890_1*)sub_000000014154A470(&pArg1->n2A0);
        sub_000000014154C890(pLocal1, pArg1);
    }
    if (pArg1->p00)
    {
        sub_00000001417D5140(&pArg1->p00);
        pArg1->p00 = nullptr;
    }
    void* pLocal2;
    sub_00000001414C0B70(&pLocal2, nullptr);
    sub_00000001412CFC50(&pArg1->n2A0, &pLocal2);
    sub_00000001412C77A0(&pLocal2);
    pArg1->p2A8 = nullptr;
}
