// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BD7F0;
struct Object_1419BD7F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    void* p78;                              // 0x78
    int n80;                                // 0x80
    char _unk0x84[0x8];
    int n8C;                                // 0x8C
};

unsigned short sub_00000001419B1240(void*, void*, void*, unsigned char);   // 0x00000001419B1240
int sub_00000001419B6590(int, int);   // 0x00000001419B6590
void sub_00000001419B8A70(void*, void*, void*, void*);   // 0x00000001419B8A70
void sub_00000001419B8C70(void*, void*, void*, void*);   // 0x00000001419B8C70
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001419B8EF0(void*, unsigned short, unsigned char);   // 0x00000001419B8EF0
void sub_00000001419BEAA0(void*, int);   // 0x00000001419BEAA0
void sub_00000001419BEB60(void*, int, int);   // 0x00000001419BEB60
void sub_00000001419C14B0(void*);   // 0x00000001419C14B0

// 0x00000001419BD7F0
void sub_00000001419BD7F0(Object_1419BD7F0* pArg1, int nArg2)
{
    int nLocal1 = nArg2 == 58 ? 1 : nArg2 == 61 ? 0 : nArg2 == 46 ? 0 : 14;
    void* pLocal2 = pArg1->p00;
    long long nLocal3 = 0;
    while (pArg1->n8C != 58 && pArg1->n8C != 61 && pArg1->n8C != 46 && pArg1->n8C != -1)
    {
        sub_00000001419C14B0(pArg1);
        ++nLocal3;
    }
    if (pArg1->n8C != nArg2)
        sub_00000001419BEAA0(pArg1, nLocal1);
    else if (nArg2 == 58)
    {
        void* pLocal4 = pArg1->p78;
        unsigned short nLocal5 = sub_00000001419B1240(pLocal4, pLocal2, pArg1->p00, sub_00000001419B6590(pArg1->n80, 256) ? true : false);
        if (!(short)nLocal5)
            sub_00000001419BEAA0(pArg1, 1);
        void* pLocal6 = &pArg1->n50;
        sub_00000001419B8EF0(pLocal6, nLocal5, 0);
    }
    else if (nArg2 == 61)
    {
        if (pLocal2 == pArg1->p00)
            sub_00000001419BEAA0(pArg1, 0);
        else
        {
            void* pLocal7 = &pArg1->n50;
            sub_00000001419B8C70(pLocal7, pLocal2, pArg1->p00, (void*)nLocal3);
        }
    }
    else if (nArg2 == 46)
    {
        if (pLocal2 == pArg1->p00)
            sub_00000001419BEAA0(pArg1, 0);
        else
        {
            void* pLocal8 = &pArg1->n50;
            sub_00000001419B8A70(pLocal8, pLocal2, pArg1->p00, (void*)nLocal3);
        }
    }
    sub_00000001419C14B0(pArg1);
    sub_00000001419BEB60(pArg1, 93, nLocal1);
}
