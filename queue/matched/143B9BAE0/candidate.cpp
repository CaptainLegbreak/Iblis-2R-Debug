// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B9BAE0;
struct Object_143B9BAE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x4818];
    int n4820;                              // 0x4820
    int n4824;                              // 0x4824
    unsigned char n4828;                    // 0x4828
    char _unk0x4829[0x3];
    int n482C;                              // 0x482C
};

bool sub_0000000143B99D20(void*);   // 0x0000000143B99D20

// 0x0000000143B9BAE0
void sub_0000000143B9BAE0(Object_143B9BAE0* pArg1)
{
    do
    {
        int nLocal1 = pArg1->n482C != 0 ? 0 : sub_0000000143B99D20(pArg1->p00);
        if (nLocal1 == 255)
        {
            int nLocal2 = sub_0000000143B99D20(pArg1->p00);
            while (nLocal2 == 255)
            {
                nLocal2 = sub_0000000143B99D20(pArg1->p00);
            }
            if (nLocal2 != 0)
            {
                pArg1->n4828 = (unsigned char)nLocal2;
                pArg1->n482C = 1;
                break;
            }
        }
        pArg1->n4820 |= nLocal1 << 24 - pArg1->n4824;
        pArg1->n4824 += 8;
    } while (pArg1->n4824 <= 24);
}
