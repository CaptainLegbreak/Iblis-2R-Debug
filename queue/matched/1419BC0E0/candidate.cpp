// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419BC0E0;
struct Object_1419BC0E0
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    void* p78;                          // 0x78
    int n80;                            // 0x80
    unsigned int n84;                   // 0x84
    char _unk0x88[0x4];
    int n8C;                            // 0x8C
    int n90;                            // 0x90
};

int sub_00000001419B6590(int, int);   // 0x00000001419B6590
void sub_00000001419B89B0(void*, unsigned char);   // 0x00000001419B89B0
void sub_00000001419B8F80(void*, unsigned char, unsigned char);   // 0x00000001419B8F80
int sub_00000001419BBD80(void*);   // 0x00000001419BBD80
void sub_00000001419BEAA0(void*, int);   // 0x00000001419BEAA0
void sub_00000001419C14B0(void*);   // 0x00000001419C14B0
bool sub_00000001419C55D0(void*, unsigned char);   // 0x00000001419C55D0

// 0x00000001419BC0E0
void sub_00000001419BC0E0(Object_1419BC0E0* pArg1)
{
    for (;;)
    {
        int nLocal1 = sub_00000001419BBD80(pArg1);
        if (!nLocal1)
        {
            break;
        }
        if (nLocal1 != 2)
        {
            if (!pArg1->n84 && !(pArg1->n90 & 0x100000))
            {
                sub_00000001419BEAA0(pArg1, 2);
            }
            if (pArg1->n8C == 45)
            {
                sub_00000001419C14B0(pArg1);
                unsigned char nLocal2 = *(unsigned char*)((char*)pArg1 + 132);
                nLocal1 = sub_00000001419BBD80(pArg1);
                if (!nLocal1)
                {
                    void* pLocal3 = &pArg1->n50;
                    sub_00000001419B89B0(pLocal3, *(unsigned char*)((char*)pArg1 + 132));
                    void* pLocal4 = &pArg1->n50;
                    sub_00000001419B89B0(pLocal4, 45);
                    return;
                }
                if (nLocal1 == 2)
                {
                    sub_00000001419BEAA0(pArg1, 8);
                }
                if (sub_00000001419B6590(pArg1->n80, 0x800))
                {
                    void* pLocal5 = pArg1->p78;
                    pArg1->n84 = (char)sub_00000001419C55D0(pLocal5, *(unsigned char*)((char*)pArg1 + 132));
                    void* pLocal6 = pArg1->p78;
                    nLocal2 = (unsigned char)sub_00000001419C55D0(pLocal6, nLocal2);
                }
                if (*(unsigned char*)((char*)pArg1 + 132) < nLocal2)
                {
                    sub_00000001419BEAA0(pArg1, 8);
                }
                void* pLocal7 = &pArg1->n50;
                sub_00000001419B8F80(pLocal7, nLocal2, *(unsigned char*)((char*)pArg1 + 132));
            }
            else
            {
                void* pLocal8 = &pArg1->n50;
                sub_00000001419B89B0(pLocal8, *(unsigned char*)((char*)pArg1 + 132));
            }
        }
    }
}
