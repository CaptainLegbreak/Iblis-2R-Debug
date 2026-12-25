// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ButtonWidgetStrc;
struct Object_1415DAAE0;
struct Object_14161E640;
struct Object_14161E640
{
    char _unk0x00[0x1500];
    unsigned char n1500;                    // 0x1500
    char _unk0x1501[0xB8F];
    unsigned char n2090;                    // 0x2090
};

void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001416100F0(char*, char);   // 0x00000001416100F0

// 0x000000014161E640
void sub_000000014161E640(Object_14161E640* pArg1, unsigned char nArg2)
{
    if (nArg2)
    {
        sub_00000001415DAB10((D2ButtonWidgetStrc*)(&pArg1->n1500));
        sub_00000001415DAB10((D2ButtonWidgetStrc*)(&pArg1->n2090));
    }
    else
    {
        sub_00000001415DAAE0((Object_1415DAAE0*)(&pArg1->n1500));
        sub_00000001415DAAE0((Object_1415DAAE0*)(&pArg1->n2090));
    }
    sub_00000001416100F0((char*)pArg1, nArg2);
}
