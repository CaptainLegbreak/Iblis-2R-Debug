// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A50C70;
struct Object_140A50C70
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x139];
    unsigned char n1BD;                     // 0x1BD
};

void sub_0000000140A44ED0(void*, unsigned char);   // 0x0000000140A44ED0
int sub_0000000140A50780(void*, void*);   // 0x0000000140A50780
bool sub_0000000140A50BF0(int);   // 0x0000000140A50BF0
void sub_0000000140A5F4C0(void*);   // 0x0000000140A5F4C0

// 0x0000000140A50C70
void sub_0000000140A50C70(void* pArg1, void* pArg2, Object_140A50C70* pArg3, unsigned int nArg4)
{
    if (nArg4 > 99)
    {
        if (nArg4 <= 101)
        {
            if (sub_0000000140A50BF0(pArg3->n80))
            {
                unsigned char nLocal1 = sub_0000000140A50780(pArg2, (void*)8);
                if (pArg3->n1BD)
                    sub_0000000140A44ED0(pArg1, nLocal1);
            }
            return;
        }
        if (nArg4 < 104)
        {
            if (sub_0000000140A50780(pArg2, (void*)1))
            {
                unsigned char nLocal2 = sub_0000000140A50780(pArg2, (void*)8);
                if (0)
                    sub_0000000140A5F4C0(&nLocal2);
            }
            return;
        }
        if (sub_0000000140A50780(pArg2, (void*)1))
        {
            unsigned char nLocal3 = sub_0000000140A50780(pArg2, (void*)8);
            if (pArg3->n1BD)
                sub_0000000140A44ED0(pArg1, nLocal3);
        }
    }
}
