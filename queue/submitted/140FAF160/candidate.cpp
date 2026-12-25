// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FAF160;
struct Object_140FAF160
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140F7E0C0(void*);   // 0x0000000140F7E0C0
bool sub_0000000140FAE320(void*, void*);   // 0x0000000140FAE320
void sub_0000000140FB0A90(void*, void*);   // 0x0000000140FB0A90
void* sub_0000000140FB16A0(void*);   // 0x0000000140FB16A0
void sub_0000000140FB1730(void*);   // 0x0000000140FB1730

// 0x0000000140FAF160
void* sub_0000000140FAF160(void* pArg1, void* pArg2, Object_140FAF160* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140FAE320(&pArg1, &pArg2); pArg3 = (Object_140FAF160*)(&pArg3->n78), sub_0000000140FB1730(&pArg1))
    {
        void* pLocal1 = sub_0000000140335550((void*)120, sub_0000000140F7E0C0(pArg3));
        void* pLocal2 = sub_0000000140FB16A0(&pArg1);
        sub_0000000140FB0A90(pLocal1, pLocal2);
    }
    return pArg3;
}
