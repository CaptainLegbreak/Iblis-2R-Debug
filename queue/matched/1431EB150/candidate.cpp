// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ShaderManager;
struct Object_1431EB150;
struct Object_1431EB150
{
    void* _unk0x00[3];
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
extern char g_000000014B079738[];   // 0x000000014B079738
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142B72160(ShaderManager*, void*, void*, void*);   // 0x0000000142B72160

// 0x00000001431EB150
void sub_00000001431EB150(void* pArg1)
{
    void* pLocal1 = sub_0000000142B63A00();
    Object_1431EB150 tLocal2;
    sub_0000000142B6ECA0(g_000000014B079738, sub_0000000142B72160((ShaderManager*)pLocal1, &tLocal2, (void*)"fullscreen_v", (void*)"passthrough_p"));
    ((SharedRef_1407E4300*)(&tLocal2))->SharedRef_1407E4300::~SharedRef_1407E4300();
}
