// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CFAEC0;
struct Object_140CFAEC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140CF8E10(void*, void*);   // 0x0000000140CF8E10
void* sub_0000000140CFD020(void*);   // 0x0000000140CFD020
void* sub_0000000140D758C0(void*);   // 0x0000000140D758C0

// 0x0000000140CFAEC0
void sub_0000000140CFAEC0(Object_140CFAEC0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)64, pArg2);
    void* pLocal2 = sub_0000000140CFD020(sub_0000000140D758C0(&pArg1->n08));
    sub_0000000140CF8E10(pLocal1, pLocal2);
}
