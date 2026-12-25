// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ButtonWidgetStrc;
struct Object_1406A3D40;
struct Object_1415DAAE0;
struct Object_1416ACB40;
struct Object_144020390;
struct Object_144020390_1;
struct Object_1440253D0;
struct Object_144020390_1
{
    char _unk0x00[0x122];
    short n122;                             // 0x122
    unsigned char n124;                     // 0x124
};
struct Object_144020390
{
    char _unk0x00[0x230];
    Object_1406A3D40* p230;                 // 0x230
};

extern char g_000000014B84DBF8[];   // 0x000000014B84DBF8
bool sub_00000001406A3D40(Object_1406A3D40*);   // 0x00000001406A3D40
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void sub_0000000140FADEB0(void*, void*);   // 0x0000000140FADEB0
bool sub_0000000140FB3010(void*);   // 0x0000000140FB3010
void* sub_0000000140FB36B0(void*);   // 0x0000000140FB36B0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001416ACB40(Object_1416ACB40*, int);   // 0x00000001416ACB40
bool sub_0000000143C5DC20(unsigned short, unsigned char);   // 0x0000000143C5DC20
void sub_000000014401F7B0(void*);   // 0x000000014401F7B0
int sub_0000000144021200(int);   // 0x0000000144021200
int sub_00000001440253D0(Object_1440253D0*);   // 0x00000001440253D0

// 0x0000000144020390
void sub_0000000144020390(Object_144020390* pArg1, int nArg2, unsigned char nArg3)
{
    if (pArg1->p230)
    {
        Object_144020390_1* pLocal1 = (Object_144020390_1*)sub_0000000140F53D60();
        if (sub_0000000143C5DC20(pLocal1->n122, pLocal1->n124))
        {
            if (sub_00000001406A3D40(pArg1->p230))
                sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p230);
            int nLocal2 = sub_0000000144021200(nArg2);
            if (nLocal2 != sub_00000001440253D0((Object_1440253D0*)pArg1->p230))
            {
                Object_1406A3D40* pLocal3 = pArg1->p230;
                sub_00000001416ACB40((Object_1416ACB40*)pLocal3, nLocal2);
            }
            if (!sub_0000000140FB3010(g_000000014B84DBF8) || nArg2 != *(int*)sub_0000000140FB36B0(g_000000014B84DBF8))
            {
                sub_0000000140FADEB0(g_000000014B84DBF8, &nArg2);
                if (nArg3)
                    sub_000000014401F7B0(pArg1);
            }
            return;
        }
        if (!sub_00000001406A3D40(pArg1->p230))
            sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p230);
    }
}
