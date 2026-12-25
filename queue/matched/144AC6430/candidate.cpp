// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC6430;
struct Object_144AC6430_1;
struct Object_144AC6430_1
{
    char _unk0x00[0x30];
};
struct Object_144AC6430
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x8F];
    void* p1B8;                             // 0x1B8
};

bool sub_00000001448B9650(void*);   // 0x00000001448B9650
void sub_00000001448BA350(void*, int, int);   // 0x00000001448BA350
float sub_00000001449D46B0(void*);   // 0x00000001449D46B0
void sub_0000000144A36800(void*, void*);   // 0x0000000144A36800
void* sub_0000000144AB6B90(void*, int);   // 0x0000000144AB6B90
void* sub_0000000144AB7170(void*);   // 0x0000000144AB7170
int sub_0000000144AC1EB0(void*);   // 0x0000000144AC1EB0

// 0x0000000144AC6430
void sub_0000000144AC6430(Object_144AC6430* pArg1, int nArg2)
{
    if (sub_00000001448B9650(&pArg1->n128))
    {
        void* pLocal1 = &pArg1->n128;
        sub_00000001448BA350(pLocal1, sub_0000000144AC1EB0(pArg1), nArg2);
    }
    if (pArg1->p1B8)
    {
        void* pLocal2 = sub_0000000144AB7170(pArg1->p1B8);
        Object_144AC6430_1 tLocal3;
        void* pLocal4 = sub_0000000144AB6B90(&tLocal3, nArg2);
        sub_0000000144A36800(pLocal2, pLocal4);
        sub_00000001449D46B0(&tLocal3);
    }
}
