// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ButtonWidgetStrc;
struct Object_1406A3D40;
struct Object_1415DAAE0;

bool sub_00000001406A3D40(Object_1406A3D40*);   // 0x00000001406A3D40
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10

// 0x0000000143EE79C0
void sub_0000000143EE79C0(void* pArg1, Object_1406A3D40* pArg2, unsigned char nArg3)
{
    if (pArg2)
    {
        if (nArg3 && sub_00000001406A3D40(pArg2))
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg2);
            return;
        }
        if (!nArg3 && !sub_00000001406A3D40(pArg2))
            sub_00000001415DAAE0((Object_1415DAAE0*)pArg2);
    }
}
