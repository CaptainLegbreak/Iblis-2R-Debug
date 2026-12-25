// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_142AA3370;
struct Object_142AA3370_1;
struct Object_142AA3370_2;
struct Object_142AA3370_3;
struct Object_142AA3370_3
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_142AA3370_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x9B];
    int n9C;                                // 0x9C
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    unsigned char nA8;                      // 0xA8
    unsigned char nA9;                      // 0xA9
    char _unk0xAA[0x2];
    unsigned char nAC;                      // 0xAC
};
struct Object_142AA3370_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
    unsigned char nC4;                      // 0xC4
    unsigned char nC5;                      // 0xC5
    unsigned char nC6;                      // 0xC6
};
struct Object_142AA3370
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void sub_0000000142A4BA50(void*, int, void*);   // 0x0000000142A4BA50
bool sub_0000000142A8DBA0(void*, int);   // 0x0000000142A8DBA0
bool sub_0000000142A8DC00(void*, int);   // 0x0000000142A8DC00
bool sub_0000000142A8DD60(void*, int);   // 0x0000000142A8DD60
bool sub_0000000142AE5450();   // 0x0000000142AE5450

// 0x0000000142AA3370
bool sub_0000000142AA3370(Object_142AA3370_3** pArg1, int nArg2, int nArg3, Object_142AA3370_1* pArg4, Object_142AA3370_2* pArg5)
{
    void* pLocal1 = &((Object_142AA3370*)sub_000000014033EFC0(&pArg4->n00))->n01;
    void* pLocal2 = sub_0000000140362620(&pArg4->n00);
    memcpy(&pArg5->n00, pLocal2, (unsigned long long)pLocal1);
    pArg5->n9C = pArg4->nB8;
    pArg5->nA0 = pArg4->nBC;
    pArg5->nA4 = pArg4->nC0;
    pArg5->nAC = pArg4->nC4;
    pArg5->nA8 = pArg4->nC5;
    pArg5->nA9 = pArg4->nC6;
    void* pLocal3 = (*pArg1)->p00;
    void* pLocal4;
    void* pLocal5;
    bool bLocal6 = sub_0000000142A8DD60(pLocal3, nArg2) || (pLocal5 = (*pArg1)->p00, sub_0000000142A8DBA0(pLocal5, nArg2)) || (pLocal4 = (*pArg1)->p00, sub_0000000142A8DC00(pLocal4, nArg2));
    bLocal6 = bLocal6 || sub_0000000142AE5450();
    if (bLocal6)
        sub_0000000142A4BA50(pArg5, nArg3, (*pArg1)->p08);
    return true;
}
