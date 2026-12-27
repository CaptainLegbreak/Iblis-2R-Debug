// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Obj14008A280;
struct Object_142A2DF50;
struct Object_1434F0660;
struct Object_1434F0220;
struct Object_1434F0220
{
    char _unk0x00[0x1400];
    unsigned char n1400;                // 0x1400
    char _unk0x1401[0x7];
    unsigned char n1408;                // 0x1408
    char _unk0x1409[0x17];
    unsigned char n1420;                // 0x1420
    char _unk0x1421[0x7];
    unsigned char n1428;                // 0x1428
    char _unk0x1429[0x7];
    unsigned char n1430;                // 0x1430
};

void* Second_1403AACE0(void*);   // 0x000000014033A4F0
Obj14008A280* sub_0000000140345410(Obj14008A280*);   // 0x0000000140345410
void* sub_0000000142A2DF50(Object_142A2DF50*, unsigned char, unsigned char);   // 0x0000000142A2DF50
namespace SFileStatic {
void InitializeHashSource(int*);   // 0x00000001434F0590
}
namespace SFileStatic {
int CreateCdThread(Object_1434F0660*);   // 0x00000001434F0660
}
void sub_00000001434FB610(void*);   // 0x00000001434FB610
// iblis: differs the types here are placeholders, and the code is the same

struct E_1434F0220_1400
{
    E_1434F0220_1400();   // 0x000000014033A4F0
    ~E_1434F0220_1400();   // 0x000000014033AB80
    void* a00[1];
};
struct E_1434F0220_1408
{
    E_1434F0220_1408();   // 0x0000000140345410
    ~E_1434F0220_1408();   // 0x00000001403458A0
    void* a00[3];
};
struct E_1434F0220_1420
{
    E_1434F0220_1420(unsigned char, unsigned char);   // 0x0000000142A2DF50
    ~E_1434F0220_1420();   // 0x0000000142A2E060
    void* a00[1];
};
struct E_1434F0220_1428
{
    E_1434F0220_1428();   // 0x000000014033A4F0
    ~E_1434F0220_1428();   // 0x000000014033AB80
    void* a00[1];
};
struct E_1434F0220_1430
{
    E_1434F0220_1430();   // 0x00000001434FB610
    ~E_1434F0220_1430();   // 0x00000001434FBAF0
    char a00[1];
};
struct Class_1434F0220
{
    Class_1434F0220();
    char _p0[0x1400];
    E_1434F0220_1400 m1400;
    E_1434F0220_1408 m1408;
    E_1434F0220_1420 m1420;
    E_1434F0220_1428 m1428;
    E_1434F0220_1430 m1430;
};

// 0x00000001434F0220
Class_1434F0220::Class_1434F0220()
    : m1400(),
      m1408(),
      m1420(0, 0),
      m1428(),
      m1430()
{
    SFileStatic::InitializeHashSource((int*)((Object_1434F0220*)this));
    SFileStatic::CreateCdThread((Object_1434F0660*)((Object_1434F0220*)this));
}
