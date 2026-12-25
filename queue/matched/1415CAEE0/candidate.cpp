// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415C16F0;
struct Object_1415CAEE0;
struct Object_1415CAEE0
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001415C16F0(Object_1415C16F0*, void*);   // 0x00000001415C16F0
void* sub_00000001415C4A00(void*);   // 0x00000001415C4A00
void sub_00000001415C4F50(void*, void*, void*);   // 0x00000001415C4F50

// 0x00000001415CAEE0
void sub_00000001415CAEE0(Object_1415CAEE0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001415C4A00(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)64, pLocal1);
    sub_00000001415C16F0((Object_1415C16F0*)pLocal2, pArg2);
    sub_00000001415C4F50(pArg1, pLocal1, &pArg1->n00);
}
