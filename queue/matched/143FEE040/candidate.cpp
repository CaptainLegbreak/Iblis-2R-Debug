// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FEE040;
struct Object_143FEE040_1;
struct Object_143FEE040_1
{
    void* _unk0x00[3];
};
struct Object_143FEE040
{
    void* _unk0x00[6];
};

extern char g_00000001489DEA0A[];   // 0x00000001489DEA0A
bool sub_00000001403366C0();   // 0x00000001403366C0
bool sub_00000001403F64A0(void*);   // 0x00000001403F64A0
bool sub_00000001403F6670();   // 0x00000001403F6670
bool sub_000000014059D070();   // 0x000000014059D070
void sub_0000000143FEDCD0(void*);   // 0x0000000143FEDCD0
void sub_0000000143FEDFB0(void*, void*);   // 0x0000000143FEDFB0
void* sub_0000000143FEF3A0(void*, void*);   // 0x0000000143FEF3A0
void* sub_0000000143FEFA30(void*, void*, void*, void*);   // 0x0000000143FEFA30

// 0x0000000143FEE040
void sub_0000000143FEE040(void* pArg1)
{
    bool bLocal1 = sub_00000001403366C0();
    bLocal1 = bLocal1 && !sub_000000014059D070();
    if (sub_00000001403F6670())
        bLocal1 = true;
    if (bLocal1)
    {
        sub_0000000143FEDCD0(pArg1);
        return;
    }
    Object_143FEE040 tLocal2;
    Object_143FEE040* pLocal3 = &tLocal2;
    Object_143FEE040_1 tLocal4;
    Object_143FEE040_1* pLocal5 = &tLocal4;
    void* pLocal6 = pArg1;
    void* pLocal7 = (void*)sub_0000000143FEDFB0;
    sub_00000001403F64A0(sub_0000000143FEF3A0(pLocal3, sub_0000000143FEFA30(pLocal5, &pLocal7, &pLocal6, g_00000001489DEA0A)));
}
