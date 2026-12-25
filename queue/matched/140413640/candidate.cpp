// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140413640;
struct Object_140413640
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
};

extern int* g_0000000149D3D4B8;   // 0x0000000149D3D4B8
void sub_00000001404200C0(void*);   // 0x00000001404200C0

// 0x0000000140413640
void sub_0000000140413640()
{
    if (g_0000000149D3D4B8)
    {
        sub_00000001404200C0(&((Object_140413640*)g_0000000149D3D4B8)->n08);
        sub_00000001404200C0(&((Object_140413640*)g_0000000149D3D4B8)->n30);
        sub_00000001404200C0(&((Object_140413640*)g_0000000149D3D4B8)->n58);
        sub_00000001404200C0(&((Object_140413640*)g_0000000149D3D4B8)->n80);
    }
}
