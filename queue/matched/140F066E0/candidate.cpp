// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F066E0;
struct Object_140F066E0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void sub_0000000140F0CA60(void*, void*);   // 0x0000000140F0CA60
void* sub_0000000140F0EC00(void*);   // 0x0000000140F0EC00
void* sub_0000000140F0EF70(void*);   // 0x0000000140F0EF70

// 0x0000000140F066E0
void sub_0000000140F066E0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_140F066E0* pLocal2 = (Object_140F066E0*)sub_0000000140F0EC00(pLocal1);
    void* pLocal3 = sub_0000000140F0EF70(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_140F066E0*)(&pLocal2->n28))
    {
        void* pLocal4 = pLocal2;
        sub_0000000140F0CA60(pArg2, pLocal4);
    }
}
