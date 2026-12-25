// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;
struct Object_143405F10;
struct Object_143405F10_1;

int sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
void sub_00000001433DE0D0(void*, int*, int*);   // 0x00000001433DE0D0
int sub_0000000143405F10(Object_143405F10*, int, Object_143405F10_1*, int, char, char);   // 0x0000000143405F10

// 0x00000001433DAC40
unsigned char sub_00000001433DAC40(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, int nArg6)
{
    if ((char)sub_0000000140C614D0((Object_140C614D0*)pArg1))
    {
        return 255;
    }
    sub_00000001433DE0D0(pArg1, &nArg2, &nArg3);
    if (!pArg4)
    {
        nArg6 = 0;
        nArg5 = nArg6;
    }
    int nLocal1 = nArg6;
    void* pLocal2;
    if (pArg4)
    {
        pLocal2 = (short*)pArg4 + nArg5;
    }
    else
    {
        pLocal2 = 0;
    }
    int nLocal3 = nArg3;
    void* pLocal4 = (short*)sub_00000001433DDC60(pArg1) + nArg2;
    int nLocal5 = sub_0000000143405F10((Object_143405F10*)pLocal4, nLocal3, (Object_143405F10_1*)pLocal2, nLocal1, 0, 1);
    if (nLocal5)
    {
        return (unsigned char)(nLocal5 >> 15 | 1);
    }
    else
    {
        return 0;
    }
}
