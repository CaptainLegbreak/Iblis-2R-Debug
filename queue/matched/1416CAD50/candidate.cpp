// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_140533650;
struct Object_1415A2C20;
struct Object_1415A2DD0;

void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void* sub_000000014159DDA0(void*);   // 0x000000014159DDA0
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
void* sub_00000001415A2DD0(Object_1415A2DD0*);   // 0x00000001415A2DD0
void* sub_00000001416BA240(void*, int);   // 0x00000001416BA240
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001416CBA50(void*, void*);   // 0x00000001416CBA50

// 0x00000001416CAD50
void* sub_00000001416CAD50(void* pArg1)
{
    void* pLocal1 = nullptr;
    Object_1415A2DD0* pLocal2 = (Object_1415A2DD0*)sub_000000014159DDA0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
    void* pLocal3 = sub_00000001416CBA50(pArg1, (void*)"FriendsList");
    if (pLocal3 && pLocal2 && sub_00000001415A2DD0(pLocal2) == pLocal3)
        pLocal1 = sub_00000001416BA240(pLocal3, sub_00000001415A2C20((Object_1415A2C20*)pLocal2));
    return pLocal1;
}
