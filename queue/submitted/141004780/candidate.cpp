// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405CF790;
struct Object_141004780;
struct Object_142F16180;
struct Object_141004780
{
    void* _unk0x00[2];
};
struct Object_142F16180
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000145DD1600[];   // 0x0000000145DD1600
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140369EB0();   // 0x0000000140369EB0
void* sub_00000001405CF710();   // 0x00000001405CF710
void sub_00000001405CF790(Object_1405CF790*);   // 0x00000001405CF790
void sub_00000001406C3D40();   // 0x00000001406C3D40
void sub_0000000141004B40();   // 0x0000000141004B40
void sub_000000014100DDC0(int, void*);   // 0x000000014100DDC0
void* sub_00000001410246F0();   // 0x00000001410246F0
void* sub_0000000141024700();   // 0x0000000141024700
void* sub_0000000141024790();   // 0x0000000141024790
void sub_0000000141025210(bool*);   // 0x0000000141025210
void sub_0000000141025260(void*);   // 0x0000000141025260
void sub_00000001410252B0(void*);   // 0x00000001410252B0
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void sub_0000000141080BE0(void*);   // 0x0000000141080BE0
void sub_0000000141458FC0();   // 0x0000000141458FC0
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void sub_00000001414A1070(void*);   // 0x00000001414A1070
void sub_0000000141590EA0();   // 0x0000000141590EA0
void* sub_00000001419855E0();   // 0x00000001419855E0
void sub_00000001419864F0(void*);   // 0x00000001419864F0
void sub_000000014199C120();   // 0x000000014199C120
void sub_00000001419FC570();   // 0x00000001419FC570
void sub_00000001419FC580();   // 0x00000001419FC580
void sub_000000014294DFB0();   // 0x000000014294DFB0
bool sub_000000014295B6A0();   // 0x000000014295B6A0
int sub_000000014295B860();   // 0x000000014295B860
bool sub_000000014295B8D0(void*, unsigned char);   // 0x000000014295B8D0
float sub_000000014295C580();   // 0x000000014295C580
bool sub_000000014295C620(void*, void*, unsigned char, unsigned char);   // 0x000000014295C620
void sub_0000000142AE4480();   // 0x0000000142AE4480
void sub_0000000142B06AD0();   // 0x0000000142B06AD0
void sub_0000000142B06B50(void*);   // 0x0000000142B06B50
void sub_0000000142B1EF10();   // 0x0000000142B1EF10
void sub_0000000142B1EF50();   // 0x0000000142B1EF50
unsigned char* GetInstance();   // 0x0000000142B78350
float sub_0000000142ED3F90();   // 0x0000000142ED3F90
void sub_0000000142F16100(void*);   // 0x0000000142F16100
void sub_0000000142F16180(Object_142F16180*);   // 0x0000000142F16180
void sub_00000001431EB790();   // 0x00000001431EB790
void sub_00000001431EB7D0();   // 0x00000001431EB7D0
void sub_0000000143C5C5E0();   // 0x0000000143C5C5E0
void* sub_0000000143EC6D40();   // 0x0000000143EC6D40
void sub_0000000143EC6D50(void*);   // 0x0000000143EC6D50

// 0x0000000141004780
void D2HDDebugToolsRender()
{
    Object_141004780 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145DD1600, 1);
    if (sub_000000014295B6A0())
    {
        if (sub_000000014295B8D0((void*)"Panels", 1))
        {
            if (sub_000000014295C620((void*)"Render", nullptr, 0, 1))
                sub_0000000142F16100(GetInstance());
            if (sub_000000014295C620((void*)"Screenshot", nullptr, 0, 1))
                sub_00000001431EB790();
            sub_000000014294DFB0();
            if (sub_000000014295B8D0((void*)"Content Views + Manipulation", 1))
            {
                if (sub_000000014295C620((void*)"Audio", nullptr, 0, 1))
                    sub_00000001406C3D40();
                if (sub_000000014295C620((void*)"LUT Transforms", nullptr, 0, 1))
                    sub_0000000142F16180((Object_142F16180*)GetInstance());
                if (sub_000000014295C620((void*)"Unit Inspection", nullptr, 0, 1))
                    sub_0000000142B06AD0();
                sub_000000014295C580();
            }
            if (sub_000000014295B8D0((void*)"Debugging", 1))
            {
                if (sub_000000014295C620((void*)"Physics", nullptr, 0, 1))
                    sub_00000001414A1070(sub_000000014149D1E0());
                if (sub_000000014295C620((void*)"Resource Manager", nullptr, 0, 1))
                    sub_0000000142B1EF10();
                if (sub_000000014295C620((void*)"Streamer", nullptr, 0, 1))
                    sub_00000001419864F0(sub_00000001419855E0());
                if (sub_000000014295C620((void*)"Entity", nullptr, 0, 1))
                    sub_0000000142AE4480();
                if (sub_000000014295C620((void*)"Translation Layers", nullptr, 0, 1))
                    sub_0000000141080BE0(sub_000000014107FCD0());
                if (sub_000000014295C620((void*)"Online", nullptr, 0, 1))
                    sub_00000001405CF790((Object_1405CF790*)sub_00000001405CF710());
                if (sub_000000014295C620((void*)"Platform Services", nullptr, 0, 1))
                    sub_000000014199C120();
                if (sub_000000014295C620((void*)"Streaming Install", nullptr, 0, 1))
                    sub_00000001419FC570();
                if (sub_000000014295C620((void*)"Game Launch Settings", nullptr, 0, 1))
                    sub_0000000143EC6D50(sub_0000000143EC6D40());
                if (sub_000000014295C620((void*)"D2 Backend Services", nullptr, 0, 1))
                    sub_0000000143C5C5E0();
                if (sub_000000014295C620((void*)"Toggle Environment Details", nullptr, 0, 1))
                    sub_0000000140369EB0();
                if (sub_000000014295C620((void*)"Advanced Stash", nullptr, 0, 1))
                    sub_0000000141025210((bool*)sub_00000001410246F0());
                if (sub_000000014295C620((void*)"Desecrated Zones", nullptr, 0, 1))
                    sub_0000000141025260(sub_0000000141024700());
                if (sub_000000014295C620((void*)"Treasure Class Debugger", nullptr, 0, 1))
                    sub_00000001410252B0(sub_0000000141024790());
                sub_000000014295C580();
            }
            if (sub_000000014295C620((void*)"Unit Browser", nullptr, 0, 1))
                sub_0000000141458FC0();
            sub_000000014294DFB0();
            if (sub_000000014295C620((void*)"UI", nullptr, 0, 1))
                sub_0000000141590EA0();
            sub_000000014294DFB0();
            sub_0000000142ED3F90();
            sub_000000014295C580();
        }
        sub_000000014295B860();
    }
    sub_0000000142B1EF50();
    sub_00000001431EB7D0();
    sub_0000000142B06B50((void*)sub_000000014100DDC0);
    sub_00000001419FC580();
    sub_0000000141004B40();
    sub_000000014033AAB0(&tLocal1);
}
