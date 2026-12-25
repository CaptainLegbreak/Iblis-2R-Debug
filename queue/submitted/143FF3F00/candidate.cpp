// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ButtonWidgetStrc;
struct Object_14041E750;
struct Object_1406A3D40;
struct Object_1415DAAE0;
struct Unk_14010F420_UI;

bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
int sub_000000014041E750(Object_14041E750*);   // 0x000000014041E750
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
bool sub_00000001406A3D40(Object_1406A3D40*);   // 0x00000001406A3D40
Unk_14010F420_UI* sub_000000014158F860();   // 0x000000014158F860
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001415E7330(void*);   // 0x00000001415E7330
void sub_00000001415F20C0(void*);   // 0x00000001415F20C0
void* sub_0000000143EC2220();   // 0x0000000143EC2220

// 0x0000000143FF3F00
void sub_0000000143FF3F00(void* pArg1)
{
    sub_00000001415F20C0(pArg1);
    D2ButtonWidgetStrc* pLocal1 = (D2ButtonWidgetStrc*)sub_00000001406A2C30(pArg1, (void*)"Hell");
    if (pLocal1)
    {
        Unk_14010F420_UI* pLocal2;
        if ((pLocal2 = sub_000000014158F860(), sub_000000014040C970(pLocal2, (void*)-1935634207388930243LL)))
            sub_00000001415DAB10(pLocal1);
        else
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal1);
        void* pLocal3 = sub_00000001406A2C30(pArg1, (void*)"Nightmare");
        int nLocal4 = sub_000000014041E750((Object_14041E750*)sub_0000000143EC2220());
        if (nLocal4 == 2 && !sub_00000001406A3D40((Object_1406A3D40*)pLocal1))
        {
            sub_00000001415E7330(pLocal1);
            return;
        }
        if (nLocal4 != 0 && pLocal3)
            sub_00000001415E7330(pLocal3);
    }
}
