// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113B9D0;
struct Object_1411ADB00;
struct Object_14149B380;
struct Object_14149B380_1;
struct Object_14149B380_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x23];
};
struct Object_14149B380
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3F];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    void* pB0;                              // 0xB0
    Object_14113B9D0* pB8;                  // 0xB8
    int nC0;                                // 0xC0
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
void sub_000000014113B9D0(Object_14113B9D0*, int);   // 0x000000014113B9D0
unsigned char sub_00000001411ADB00(Object_1411ADB00*, unsigned int, unsigned char*);   // 0x00000001411ADB00
void* sub_00000001413AD730(void*);   // 0x00000001413AD730
unsigned char* GetInstance();   // 0x0000000142B78350
int sub_0000000142B833C0(void*, void*, void*, int, void*, unsigned char);   // 0x0000000142B833C0
void* sub_0000000142EC2920();   // 0x0000000142EC2920
void sub_000000014300BF80(void*, int, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x000000014300BF80

// 0x000000014149B380
void sub_000000014149B380(Object_14149B380* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_1411ADB00* pLocal2 = (Object_1411ADB00*)sub_00000001406E6670(&pArg1->n00);
    sub_00000001411ADB00(pLocal2, 6, &nLocal1);
    unsigned char nLocal3 = !nLocal1 ? true : false;
    unsigned char* pLocal4 = GetInstance();
    void* pLocal5 = sub_000000014033DC20(&pArg1->n58);
    int nLocal6 = pArg1->n50;
    int nLocal7 = sub_0000000142B833C0(pLocal4, pArg2, &pArg1->n10, nLocal6, pLocal5, nLocal3);
    void* pLocal8 = pArg1->pB0;
    if (sub_0000000141133560(pLocal8, nLocal7))
    {
        Object_14149B380_1 tLocal9;
        tLocal9.n00 = nLocal7;
        tLocal9.n04 = nLocal1;
        Object_14113B9D0* pLocal10 = pArg1->pB8;
        sub_000000014113B9D0(pLocal10, nLocal7);
        void* pLocal11 = sub_00000001413AD730(sub_0000000142EC2920());
        int nLocal12 = pArg1->nC0;
        sub_000000014300BF80(pLocal11, nLocal12, &pArg1->n00, &tLocal9, 1, 1, 1);
    }
}
