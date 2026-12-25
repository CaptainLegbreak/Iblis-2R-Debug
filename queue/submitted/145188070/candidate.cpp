// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145188070;
struct Object_145197060;
struct Object_145188070
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014518EEC0(void*, void*);   // 0x000000014518EEC0
void* sub_0000000145190D80(void*, void*);   // 0x0000000145190D80
void* sub_0000000145192030(void*, void*);   // 0x0000000145192030
void sub_0000000145197060(Object_145197060*, int, void*);   // 0x0000000145197060

// 0x0000000145188070
void* sub_0000000145188070(Object_145188070* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal2, pArg4);
    void* pLocal3 = &pArg1->n58;
    sub_0000000145190D80(pLocal3, pArg5);
    void* pLocal4 = &pArg1->n80;
    sub_0000000145192030(pLocal4, pArg6);
    sub_000000014518EEC0(&pArg1->n90, pArg6);
    void* pLocal5 = &pArg1->n58;
    sub_0000000145197060((Object_145197060*)pLocal5, 0, &pArg1->n90);
    return pArg1;
}
