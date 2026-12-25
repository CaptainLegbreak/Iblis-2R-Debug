// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Optional_140600EA0;
struct Object_14529CB40;
struct Object_14529CB40
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                  // 0x60
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140600EA0(Optional_140600EA0*, Optional_140600EA0*);   // 0x0000000140600EA0
void* sub_000000014529DBF0(void*, void*);   // 0x000000014529DBF0

// 0x000000014529CB40
void* sub_000000014529CB40(Object_14529CB40* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n30;
    sub_0000000140600EA0((Optional_140600EA0*)pLocal2, (Optional_140600EA0*)pArg4);
    void* pLocal3 = &pArg1->n60;
    sub_000000014529DBF0(pLocal3, pArg5);
    return pArg1;
}
