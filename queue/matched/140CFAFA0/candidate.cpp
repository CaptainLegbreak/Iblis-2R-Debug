// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CFAFA0;
struct Object_140CFAFA0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140CF90D0(void*, void*);   // 0x0000000140CF90D0
void* sub_0000000140CFD080(void*);   // 0x0000000140CFD080
void* sub_0000000140D758E0(void*);   // 0x0000000140D758E0

// 0x0000000140CFAFA0
void sub_0000000140CFAFA0(Object_140CFAFA0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)48, pArg2);
    void* pLocal2 = sub_0000000140CFD080(sub_0000000140D758E0(&pArg1->n08));
    sub_0000000140CF90D0(pLocal1, pLocal2);
}
