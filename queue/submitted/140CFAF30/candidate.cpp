// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CFAF30;
struct Object_140CFAF30
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140CF8F70(void*, void*);   // 0x0000000140CF8F70
void* sub_0000000140CFD040(void*);   // 0x0000000140CFD040
void* sub_0000000140D758D0(void*);   // 0x0000000140D758D0

// 0x0000000140CFAF30
void sub_0000000140CFAF30(Object_140CFAF30* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)10304, pArg2);
    void* pLocal2 = sub_0000000140CFD040(sub_0000000140D758D0(&pArg1->n08));
    sub_0000000140CF8F70(pLocal1, pLocal2);
}
