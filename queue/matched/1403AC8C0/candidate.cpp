// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403B1310;
struct Object_1403B1580;

extern void* g_0000000149D301A0;   // 0x0000000149D301A0
void* sub_00000001403B1310(Object_1403B1310*);   // 0x00000001403B1310
void* sub_00000001403B1580(Object_1403B1580*, void*);   // 0x00000001403B1580
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x00000001403AC8C0
void* sub_00000001403AC8C0()
{
    void* pLocal1 = sub_00000001403B1310((Object_1403B1310*)sub_0000000140A2E750());
    void* pLocal2 = g_0000000149D301A0;
    return sub_00000001403B1580((Object_1403B1580*)pLocal1, pLocal2);
}
