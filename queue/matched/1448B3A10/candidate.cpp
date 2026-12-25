// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448B3A10;
struct Object_1448B3A10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x4F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x4F];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x57];
    unsigned char n148;                     // 0x148
};

void Process(void*);   // 0x00000001448B3890
bool sub_00000001448B3BD0(void*);   // 0x00000001448B3BD0
void* sub_00000001448B9720(void*);   // 0x00000001448B9720
void sub_00000001448BA9A0(void*);   // 0x00000001448BA9A0
void sub_00000001448BA9D0(void*);   // 0x00000001448BA9D0
void sub_00000001448BE400(void*, void*);   // 0x00000001448BE400
void sub_0000000144A61160(void*);   // 0x0000000144A61160
bool sub_0000000144A61260(void*);   // 0x0000000144A61260

// 0x00000001448B3A10
void sub_00000001448B3A10(Object_1448B3A10* pArg1)
{
    if (sub_00000001448B3BD0(pArg1))
    {
        sub_0000000144A61160(sub_00000001448B9720(&pArg1->n148));
        while (!sub_0000000144A61260(sub_00000001448B9720(&pArg1->n148)))
        {
            Process(pArg1);
        }
    }
    sub_00000001448BA9A0(&pArg1->n00);
    sub_00000001448BA9A0(&pArg1->n50);
    sub_00000001448BA9A0(&pArg1->nA0);
    sub_00000001448BA9D0(&pArg1->nF0);
    void* pLocal1 = &pArg1->n148;
    sub_00000001448BE400(pLocal1, nullptr);
}
