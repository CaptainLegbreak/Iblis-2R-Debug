// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CFB010;
struct Object_140CFB010
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140CF9230(void*, void*);   // 0x0000000140CF9230
void* sub_0000000140CFD0A0(void*);   // 0x0000000140CFD0A0
void* sub_0000000140D758F0(void*);   // 0x0000000140D758F0

// 0x0000000140CFB010
void sub_0000000140CFB010(Object_140CFB010* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)1312, pArg2);
    void* pLocal2 = sub_0000000140CFD0A0(sub_0000000140D758F0(&pArg1->n08));
    sub_0000000140CF9230(pLocal1, pLocal2);
}
