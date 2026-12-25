// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14151E090;
struct Object_14151E090_1;
struct Object_14151E090_2;
struct Object_14151E090_2
{
    void* _unk0x00[2];
};
struct Object_14151E090_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14151E090
{
    char _unk0x00;
};

void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_00000001410929C0(void*);   // 0x00000001410929C0
void sub_00000001410941F0(void*);   // 0x00000001410941F0
bool sub_00000001411E02B0(void*);   // 0x00000001411E02B0
void* sub_000000014121C030(void*, void*);   // 0x000000014121C030
void* sub_00000001414F5ED0(void*, void*, void*, void*);   // 0x00000001414F5ED0
bool sub_00000001414FD490(void*);   // 0x00000001414FD490
void* sub_0000000141507290(void*);   // 0x0000000141507290

// 0x000000014151E090
void* sub_000000014151E090(void* pArg1, void* pArg2, Object_14151E090_1* pArg3, unsigned char nArg4)
{
    Object_14151E090 tLocal1 = {};
    if (sub_00000001414FD490(pArg3) && sub_00000001411E02B0(&pArg3->n28))
    {
        void* pLocal2 = &pArg3->n28;
        Object_14151E090_2 tLocal3;
        void* pLocal4 = sub_000000014121C030(pLocal2, &tLocal3);
        void* pLocal5 = sub_0000000141507290(pArg3);
        sub_00000001414F5ED0(&tLocal1, pArg1, &pLocal5, pLocal4);
        sub_0000000141035170(&tLocal3);
        sub_00000001410941F0(pArg2);
        return pArg1;
    }
    sub_00000001410929C0(pArg1);
    sub_00000001410941F0(pArg2);
    return pArg1;
}
