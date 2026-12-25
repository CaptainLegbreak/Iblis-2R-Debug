// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437035F0;
struct Object_143703B80;
struct Object_143703B80
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001437035F0(Object_1437035F0*);   // 0x00000001437035F0
void* sub_00000001437042F0(void*);   // 0x00000001437042F0

// 0x0000000143703B80
void sub_0000000143703B80(void* pArg1)
{
    void* pLocal1 = sub_00000001437042F0(pArg1);
    if (pLocal1 == pArg1)
    {
        ((unsigned char*)pLocal1)[0] = 0;
        return;
    }
    unsigned long long nLocal2 = (unsigned long long)sub_00000001437035F0((Object_1437035F0*)pArg1);
    if (pLocal1 < (char*)pArg1 + nLocal2)
    {
        ((Object_143703B80*)((char*)pArg1 + nLocal2))->n00 = 0;
        return;
    }
    ((unsigned char*)pLocal1)[0] = 0;
}
