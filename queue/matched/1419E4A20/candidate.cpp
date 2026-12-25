// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419E54C0;
struct Object_1419E4A20;
struct Object_1419E4A20
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

struct Static_1419E8010
{
    Static_1419E8010();   // 0x00000001419E8010
    ~Static_1419E8010();   // 0x00000001419E8270
    void* _unk0x00[1];
};
extern Object_1419E54C0* g_000000014AF75448;   // 0x000000014AF75448

// 0x00000001419E4A20
void* sub_00000001419E4A20()
{
    if (!g_000000014AF75448)
    {
        static Static_1419E8010 s_t14AF75458;
        return &s_t14AF75458;
    }
    return &((Object_1419E4A20*)g_000000014AF75448)->n20;
}
