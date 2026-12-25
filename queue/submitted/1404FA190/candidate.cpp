// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404FA190;
struct Object_1404FA190_1;
#pragma pack(push, 1)
struct Object_1404FA190
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    unsigned char n04;                  // 0x04
    int n05;                            // 0x05
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* p10;                          // 0x10
};
#pragma pack(pop)
struct Object_1404FA190_1
{
    void* _unk0x00[3];
};

void sub_000000014036A040(int);   // 0x000000014036A040
int sub_000000014036A060();   // 0x000000014036A060
void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void sub_0000000140483290(unsigned char, void*, unsigned char);   // 0x0000000140483290
void* sub_0000000140486430(void*);   // 0x0000000140486430
bool sub_0000000140509210(void*);   // 0x0000000140509210
void sub_000000014197B7E0(void*);   // 0x000000014197B7E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);

// one object in the frame
struct Group_1404FA190_1
{
    Object_1404FA190 tLocal1;
    Object_1404FA190_1 tLocal2;
};

// 0x00000001404FA190
void Handle_SCMD_SERVERVER(void* pArg1)
{
    Group_1404FA190_1 tGroup1;

    memcpy(&tGroup1.tLocal1.n04, pArg1, 5);
    sub_000000014036A040(tGroup1.tLocal1.n05);
    if ((unsigned int)sub_000000014036A060() > 1)
    {
        LogWrite("\"ServerVer\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1065, "Saw ServerVersion");
        sub_0000000140385710(&tGroup1.tLocal2);
        sub_000000014197B7E0(&tGroup1.tLocal2);
        if (sub_0000000140509210(&tGroup1.tLocal2))
        {
            LogWrite("\"ServerVer\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x106B, "Empty History Key");
            sub_00000001403871B0(&tGroup1.tLocal2);
            return;
        }
        LogWrite("\"ServerVer\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x106F, "Sending History Key");
        tGroup1.tLocal1.n00 = (unsigned char)(long long)sub_000000014039A0F0(&tGroup1.tLocal2);
        tGroup1.tLocal1.p10 = sub_0000000140486430(&tGroup1.tLocal2);
        sub_0000000140483290(1, tGroup1.tLocal1.p10, tGroup1.tLocal1.n00);
        sub_00000001403871B0(&tGroup1.tLocal2);
    }
}
