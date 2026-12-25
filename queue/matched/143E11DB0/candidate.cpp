// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E11DB0;
struct Object_143E11DB0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

bool sub_0000000143E12590(void*, void*);   // 0x0000000143E12590
void sub_0000000143E12A30(void*, void*, void*, void*);   // 0x0000000143E12A30

// 0x0000000143E11DB0
void sub_0000000143E11DB0(Object_143E11DB0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000143E12590(&pArg1->n88, 0))
    {
        void* pLocal1 = &pArg1->n88;
        sub_0000000143E12A30(pLocal1, pArg2, pArg3, pArg4);
    }
}
