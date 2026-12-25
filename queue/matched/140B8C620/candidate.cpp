// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Level;
struct Object_140B8C620;
struct Object_140B8C620_1;
struct Owner_1402BC040;
struct Object_140B8C620_1
{
    Level* p00;                             // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int _unk0x20;
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
    void* _unk0x30[2];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* _unk0x68[1];
};
struct Object_140B8C620
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x4F];
    unsigned char nA8;                      // 0xA8
};
struct Level
{
    char _unk0x00[0x18];
    Object_140B8C620* p18;                  // 0x18
    char _unk0x20[0x1D8];
    int n1F8;                               // 0x1F8
};

void sub_0000000140B628A0(void*, int, int);   // 0x0000000140B628A0
void sub_0000000140B62920(void*, int, int);   // 0x0000000140B62920
void sub_0000000140B629A0(unsigned char, Owner_1402BC040*, int, int, int, int, bool);   // 0x0000000140B629A0
void sub_0000000140B75720(unsigned char, void*);   // 0x0000000140B75720
int sub_0000000140B8C420(void*, int, int);   // 0x0000000140B8C420
bool sub_0000000140B8C580(void*, int, int, int, void*, void*);   // 0x0000000140B8C580

// 0x0000000140B8C620
void Secondary(unsigned char nArg1, Level* pArg2)
{
    if (pArg2->n1F8 == 110)
        return;
    Object_140B8C620* pLocal1 = pArg2->p18;
    Object_140B8C620_1 tLocal2;
    memset(&tLocal2, 0, 104);
    tLocal2.p00 = pArg2;
    tLocal2.p08 = &pLocal1->nA8;
    tLocal2.p10 = &pLocal1->n08;
    tLocal2.p18 = &pLocal1->n58;
    tLocal2.p40 = (void*)sub_0000000140B8C580;
    tLocal2.p50 = (void*)sub_0000000140B628A0;
    tLocal2.p58 = (void*)sub_0000000140B62920;
    tLocal2.p60 = (void*)sub_0000000140B629A0;
    tLocal2.p48 = (void*)sub_0000000140B8C420;
    tLocal2.n24 = -1;
    tLocal2.n28 = 12;
    sub_0000000140B75720(nArg1, &tLocal2);
}
