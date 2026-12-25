// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14373C030;
struct Object_14373C030
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual int Slot10(void*, int);
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x19E];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x7];
    long long n1B8;                         // 0x1B8
    char _unk0x1C0[0x10];
    unsigned int n1D0;                      // 0x1D0
    char _unk0x1D4[0x1C];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x7];
    long long n1F8;                         // 0x1F8
    long long n200;                         // 0x200
    unsigned char n208;                     // 0x208
    char _unk0x209[0xF];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                     // 0x220
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
int sub_000000014372FB60(void*);   // 0x000000014372FB60
int sub_000000014372FCC0(unsigned char);   // 0x000000014372FCC0
int sub_000000014372FD70(unsigned char);   // 0x000000014372FD70
void sub_000000014372FF90(void*);   // 0x000000014372FF90

// 0x000000014373C030
int sub_000000014373C030(Object_14373C030* pArg1)
{
    Object_14373C030* pLocal1 = pArg1;
    sub_000000014372FB60(pLocal1);
    while (true)
    {
        sub_000000014372FF90(&pLocal1->n1F0);
        sub_000000014372F980(&pLocal1->n1B0);
        while (true)
        {
            if (pLocal1->n11)
            {
                sub_000000014372F9B0(&pLocal1->n1B0);
                return 0;
            }
            unsigned int nLocal2 = 0;
            while (nLocal2 == 0)
            {
                unsigned int nLocal3 = pLocal1->n1D0 != 0 ? (unsigned int)(int)(pLocal1->n1F8 - pLocal1->n200 + (long long)(int)pLocal1->n1D0) % pLocal1->n1D0 : 0;
                if (nLocal3 == 0 && !pLocal1->n208)
                    nLocal3 = pLocal1->n1D0;
                if (nLocal3 == 0)
                {
                    pLocal1->n218 = 1;
                    sub_000000014372F9B0(&pLocal1->n1B0);
                    sub_000000014372FF90(&pLocal1->n220);
                    sub_000000014372F980(&pLocal1->n1B0);
                }
                else
                {
                    unsigned int nLocal4 = (unsigned int)(pLocal1->n1B8 + (long long)(int)pLocal1->n1D0 - pLocal1->n200);
                    sub_000000014372FD70(nLocal4 > 0 ? true : false);
                    nLocal2 = nLocal3 < nLocal4 ? nLocal3 : nLocal4;
                }
            }
            long long nLocal5 = pLocal1->n200;
            sub_000000014372FCC0(nLocal5 + (unsigned long long)nLocal2 <= (long long)(int)pLocal1->n1D0 + pLocal1->n1B8 ? true : false);
            sub_000000014372F9B0(&pLocal1->n1B0);
            unsigned int nLocal6 = pLocal1->Slot10((void*)nLocal5, nLocal2);
            sub_000000014372F980(&pLocal1->n1B0);
            if (pLocal1->n0C != 3)
            {
                sub_000000014372F9B0(&pLocal1->n1B0);
                break;
            }
            if (nLocal6 == -9)
                nLocal6 = nLocal2;
            if ((int)nLocal6 < 0)
            {
                pLocal1->n0C = 0;
                pLocal1->n10 = 1;
                sub_000000014372F9B0(&pLocal1->n1B0);
                break;
            }
            else if ((int)nLocal6 > 0)
            {
                pLocal1->n200 = (unsigned long long)((unsigned int)(int)(pLocal1->n200 + (long long)(int)nLocal6 - pLocal1->n1B8) % pLocal1->n1D0) + pLocal1->n1B8;
                if (pLocal1->n200 == pLocal1->n1F8)
                    pLocal1->n208 = 1;
            }
        }
    }
}
