// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CFD370;
struct Object_140CFD370_1;
struct Object_140CFD370
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                  // 0x58
};
struct Object_140CFD370_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140344440(void*);   // 0x0000000140344440
void* sub_0000000140384050(void*, void*, void*);   // 0x0000000140384050
void* sub_0000000140D0C170(void*);   // 0x0000000140D0C170
void sub_0000000140D765F0(void*);   // 0x0000000140D765F0

// 0x0000000140CFD370
void* sub_0000000140CFD370(Object_140CFD370* pArg1, void* pArg2)
{
    sub_0000000140D765F0(pArg1);
    void* pLocal1 = sub_0000000140335550((void*)88, &pArg1->n00);
    int nLocal3;
    void* pLocal2 = sub_0000000140335370(&nLocal3);
    void* pLocal4 = ((Object_140CFD370_1*)sub_0000000140344440(pArg2))->p00;
    sub_0000000140384050(pLocal1, pLocal4, pLocal2);
    pArg1->n58 = 1;
    return sub_0000000140D0C170(pArg1);
}
