// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14154C890;
struct Object_14154C890_1;
struct Object_14154C890_1
{
    char _unk0x00[0x298];
    unsigned char n298;                     // 0x298
    char _unk0x299[0x97];
    unsigned char n330;                     // 0x330
};
struct Object_14154C890
{
    void* _unk0x00[2];
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_000000014154E300(void*, void*, void*);   // 0x000000014154E300
void* sub_00000001415500C0(void*);   // 0x00000001415500C0
void* sub_00000001415500E0(void*);   // 0x00000001415500E0
void* sub_0000000141550A40(void*, void*);   // 0x0000000141550A40
bool sub_00000001419F5090();   // 0x00000001419F5090

// 0x000000014154C890
void sub_000000014154C890(Object_14154C890_1* pArg1, void* pArg2)
{
    if (sub_00000001419F5090())
    {
        Object_14154C890 tLocal1;
        sub_0000000141062730(&tLocal1, &pArg1->n330);
        void* pLocal2 = sub_00000001415500E0(&pArg1->n298);
        void* pLocal3 = sub_00000001415500C0(&pArg1->n298);
        void* pLocal4 = sub_000000014154E300(pLocal3, pLocal2, &pArg2);
        if (pLocal4 != sub_00000001415500E0(&pArg1->n298))
        {
            void* pLocal5 = &pArg1->n298;
            sub_0000000141550A40(pLocal5, pLocal4);
        }
        sub_0000000141066960(&tLocal1);
    }
}
