// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_14051B390
{
    void sub_0000000140512900();   // 0x0000000140512900
    void* _unk0x00[1];
};
void* sub_0000000140512880();   // 0x0000000140512880
namespace UISystem { 
bool Initialize();   // 0x000000014158DD30
}
int sub_00000001416CC270();   // 0x00000001416CC270
void sub_000000014196A490(int);   // 0x000000014196A490
void sub_0000000143709DD0();   // 0x0000000143709DD0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143E925D0(int);   // 0x0000000143E925D0

// 0x00000001416CC1D0
unsigned char sub_00000001416CC1D0(int nArg1)
{
    sub_0000000143E925D0(nArg1);
    unsigned char nLocal1 = sub_00000001416CC270() ? true : false;
    if (nLocal1)
    {
        sub_0000000143709DD0();
        ((Object_14051B390*)sub_0000000140512880())->sub_0000000140512900();
        nLocal1 = (unsigned char)UISystem::Initialize();
        if (!nLocal1)
        {
            LogWrite("D2Win", 5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinMain.cpp", 154, "Fatal failure during UISystem initialization. (Issue with missing or corrupted data?)");
            sub_000000014196A490(2);
        }
    }
    return (unsigned char)nLocal1;
}
