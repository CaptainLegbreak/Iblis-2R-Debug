// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ButtonWidgetStrc;
struct Object_1415DAAE0;
struct Object_140FAB120;
struct Object_140FAB120
{
    char _unk0x00[0x210];
    long long a210[1];
};

void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10

// 0x0000000140FAB120
void sub_0000000140FAB120(Object_140FAB120* pArg1, int nArg2, unsigned char nArg3)
{
    void* pLocal1 = (void*)pArg1->a210[nArg2];
    if (pLocal1)
    {
        if (!nArg3)
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal1);
            return;
        }
        sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal1);
    }
}
