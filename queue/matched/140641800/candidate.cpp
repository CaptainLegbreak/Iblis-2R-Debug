// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140646270;
struct Object_140649A00;

void* sub_0000000140644E40(void*);   // 0x0000000140644E40
bool sub_0000000140646270(Object_140646270*);   // 0x0000000140646270
void sub_0000000140649A00(Object_140649A00*, void*);   // 0x0000000140649A00

// 0x0000000140641800
bool sub_0000000140641800(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    if (!sub_0000000140646270((Object_140646270*)pArg1))
    {
        void* pLocal2 = pArg1;
        sub_0000000140649A00((Object_140649A00*)pLocal2, sub_0000000140644E40(pArg2));
        nLocal1 = 1;
    }
    return *(bool*)&nLocal1;
}
