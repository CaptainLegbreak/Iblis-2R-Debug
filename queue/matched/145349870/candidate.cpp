// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145349870;
struct Object_145349870
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
    char c02;                               // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};

void* sub_000000014533DA20(void*);   // 0x000000014533DA20
int sub_000000014533DE60(void*, void*, int, void*, void*);   // 0x000000014533DE60
int sub_000000014533DFD0(void*, void*, int, void*, void*);   // 0x000000014533DFD0
int sub_000000014533E140(void*, void*, int, void*, void*);   // 0x000000014533E140
int sub_000000014533E2D0(void*, void*, int, void*, void*);   // 0x000000014533E2D0
int sub_000000014533E470(void*, void*, int, void*, int);   // 0x000000014533E470
int sub_000000014533E630(void*, void*, int, void*, int);   // 0x000000014533E630
int sub_000000014534A280(void*, unsigned short*, int, short*, int*);   // 0x000000014534A280
int sub_000000014534A370(void*, void*, int, void*, int*);   // 0x000000014534A370
int sub_000000014534A420(void*, unsigned int*, int, int*, int*);   // 0x000000014534A420
int sub_000000014534A530(void*, void*, int, void*, int*);   // 0x000000014534A530
int sub_000000014534A5E0(void*, unsigned long long*, int, unsigned long long*, int*);   // 0x000000014534A5E0
int sub_000000014534A760(void*, void*, int, void*, int*);   // 0x000000014534A760
int sub_000000014534A810(unsigned short);   // 0x000000014534A810
bool sub_000000014534A830(unsigned short);   // 0x000000014534A830
int sub_000000014534A850(int);   // 0x000000014534A850
int sub_000000014534A890(int);   // 0x000000014534A890
void sub_000000014534A8A0(void*, unsigned short);   // 0x000000014534A8A0
void sub_000000014534A8D0(void*, unsigned short);   // 0x000000014534A8D0
void sub_000000014534A8F0(void*, int);   // 0x000000014534A8F0
void sub_000000014534A940(void*, int);   // 0x000000014534A940

// 0x0000000145349870
void* sub_0000000145349870(char cArg1, unsigned char nArg2, char cArg3, unsigned char nArg4, int* pArg5)
{
    if (!pArg5 || *pArg5 > 0)
        return nullptr;
    if (nArg2 > 1 || nArg4 > 1)
    {
        *pArg5 = 1;
        return nullptr;
    }
    Object_145349870* pLocal1 = (Object_145349870*)sub_000000014533DA20((void*)96);
    if (!pLocal1)
    {
        *pArg5 = 7;
        return nullptr;
    }
    memset(pLocal1, 0, 96);
    pLocal1->c00 = cArg1;
    pLocal1->n01 = nArg2;
    pLocal1->c02 = cArg3;
    pLocal1->n03 = nArg4;
    pLocal1->p08 = !cArg1 ? (void*)sub_000000014534A830 : (void*)sub_000000014534A810;
    pLocal1->p10 = !cArg1 ? (void*)sub_000000014534A890 : (void*)sub_000000014534A850;
    pLocal1->p20 = !cArg3 ? (void*)sub_000000014534A8D0 : (void*)sub_000000014534A8A0;
    pLocal1->p28 = !cArg3 ? (void*)sub_000000014534A940 : (void*)sub_000000014534A8F0;
    pLocal1->p18 = !nArg4 ? (void*)sub_000000014533E470 : (void*)sub_000000014533E630;
    if (cArg1 == cArg3)
    {
        pLocal1->p30 = (void*)sub_000000014534A370;
        pLocal1->p38 = (void*)sub_000000014534A530;
        pLocal1->p40 = (void*)sub_000000014534A760;
    }
    else
    {
        pLocal1->p30 = (void*)sub_000000014534A280;
        pLocal1->p38 = (void*)sub_000000014534A420;
        pLocal1->p40 = (void*)sub_000000014534A5E0;
    }
    if (!nArg2)
        pLocal1->p48 = !nArg4 ? (void*)sub_000000014533DFD0 : (void*)sub_000000014533DE60;
    else
        pLocal1->p48 = nArg4 == 1 ? (void*)sub_000000014533E2D0 : (void*)sub_000000014533E140;
    return pLocal1;
}
