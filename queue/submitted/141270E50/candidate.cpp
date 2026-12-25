// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_141270E50)(void*, void*);
struct Object_141270E50;
struct Object_141270E50_1;
struct Object_141270E50_2;
struct Object_141270E50_2
{
    char _unk0x00[0x30];
    Fn_141270E50 p30;                       // 0x30
};
struct Object_141270E50_1
{
    void* _unk0x00[5];
};
struct Object_141270E50
{
    void* _unk0x00[5];
};

void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_00000001411722A0(void*, void*);   // 0x00000001411722A0
void* sub_0000000141243DC0(void*);   // 0x0000000141243DC0
void* sub_00000001412658C0(void*);   // 0x00000001412658C0
void* sub_00000001412C4500(void*, void*);   // 0x00000001412C4500

// 0x0000000141270E50
bool sub_0000000141270E50(Object_141270E50_2** pArg1, void* pArg2, void* pArg3)
{
    Object_141270E50 tLocal1;
    Object_141270E50_1 tLocal2;
    Fn_141270E50 pLocal3;
    void* pLocal4;
    void* pLocal5;
    Object_141270E50* pLocal6;
    Object_141270E50_1* pLocal7;
    bool bLocal8 = (*pArg1)->p30 && (pLocal3 = (*pArg1)->p30, (pLocal5 = (pLocal7 = &tLocal2, sub_00000001411722A0(pLocal7, sub_0000000141243DC0(pArg3))), (pLocal4 = (pLocal6 = &tLocal1, sub_00000001412C4500(pLocal6, sub_00000001412658C0(pArg2))), pLocal3(pLocal4, pLocal5))));
    sub_00000001410941F0(pArg2);
    return bLocal8;
}
