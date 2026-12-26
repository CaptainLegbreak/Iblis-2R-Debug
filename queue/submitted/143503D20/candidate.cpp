// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

enum class E8 : unsigned char {};
struct Object_140384120;
struct Object_140384120_1;
struct Object_143660DE0;
struct Object_143503D20;
struct Object_143503D20_1;
struct Object_143503D20
{
    void* _unk0x00[2];
};
struct Object_143503D20_1
{
    unsigned char n00;                  // 0x00
};

extern char g_000000014B07BA70[];   // 0x000000014B07BA70
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_0000000143503B90();   // 0x0000000143503B90
void* sub_0000000143505070(void*);   // 0x0000000143505070
void* sub_0000000143505AB0(void*);   // 0x0000000143505AB0
bool sub_0000000143661140(void*, void*, void*, unsigned char);   // 0x0000000143661140
// iblis: differs the object is seen here through a placeholder type of this unit

struct Smart_143503D20
{
    Smart_143503D20(void*);   // 0x0000000143660DE0
    Smart_143503D20(const Smart_143503D20&);
    ~Smart_143503D20();   // 0x0000000143660E30
    void* a00;
};
struct Handle_143503D20
{
    Handle_143503D20(void*);   // 0x0000000140384120
    Handle_143503D20(const Handle_143503D20&);
    void* a00[2];
};
void* sub_00000001435207E0(void*, Smart_143503D20, Handle_143503D20, void*);   // 0x00000001435207E0
struct Class_143503D20_0
{
    Class_143503D20_0();   // 0x0000000143660DC0
    ~Class_143503D20_0();   // 0x0000000143660E30
    void* a00;
};

// 0x0000000143503D20
void* sub_0000000143503D20(void* pArg1)
{
    Class_143503D20_0 pLocal1;
    E8 nLocal2 = (E8)(unsigned char)sub_0000000143661140(sub_0000000143503B90(), (void**)&pLocal1, sub_0000000140396840(pArg1), 2);
    if (nLocal2 != E8())
    {
        return 0;
    }
    void* pLocal4 = sub_0000000143505AB0((char*)g_000000014B07BA70 + 136);
    void* pLocal5 = sub_0000000140335550((void*)328, pLocal4);
    return sub_00000001435207E0(pLocal5, Smart_143503D20(sub_0000000143505070((void**)&pLocal1)), Handle_143503D20(pArg1), g_000000014B07BA70);
}
