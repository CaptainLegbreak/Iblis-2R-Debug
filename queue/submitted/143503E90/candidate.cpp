// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Buffer;
struct Object_140384120;
struct Object_140384120_1;
struct Object_143660DE0;
struct Object_143503E90;
struct Object_143503E90_1;
struct Object_143503E90_2;
struct Object_143503E90_3;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[2];
};
struct Object_143503E90
{
    long long _unk0x00[24];
};
struct Object_143503E90_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7F];
    unsigned char n88;                  // 0x88
};
struct Object_143503E90_2
{
    void* _unk0x00[3];
};
struct Object_143503E90_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_00000001434DEE10(void*, Object_140384120);   // 0x00000001434DEE10
// iblis: differs an object is passed by value
void* sub_0000000143503B90();   // 0x0000000143503B90
void* sub_0000000143505070(void*);   // 0x0000000143505070
void* sub_0000000143505AB0(void*);   // 0x0000000143505AB0
bool sub_0000000143661140(void*, void*, void*, unsigned char);   // 0x0000000143661140
// iblis: differs the object is seen here through a placeholder type of this unit

struct Smart_143503E90
{
    Smart_143503E90(void*);   // 0x0000000143660DE0
    Smart_143503E90(const Smart_143503E90&);
    ~Smart_143503E90();   // 0x0000000143660E30
    void* a00;
};
struct Handle_143503E90
{
    Handle_143503E90(void*);   // 0x0000000140384120
    Handle_143503E90(const Handle_143503E90&);
    void* a00[2];
};
void* sub_00000001435207E0(void*, Smart_143503E90, Handle_143503E90, void*);   // 0x00000001435207E0
struct Class_143503E90_0
{
    Class_143503E90_0();   // 0x0000000143660DC0
    ~Class_143503E90_0();   // 0x0000000143660E30
    void* a00;
};
struct Class_143503E90_1
{
    Class_143503E90_1(void*);   // 0x0000000140426320
    ~Class_143503E90_1();   // 0x0000000140366EE0
    long long _unk0x00[24];
};

// 0x0000000143503E90
void* sub_0000000143503E90(Object_143503E90_1* pArg1, void* pArg2)
{
    Class_143503E90_1 tLocal3(&pArg1->n08);
    sub_00000001434DEE10((Object_143503E90*)&tLocal3, Object_140384120((Object_140384120_1*)pArg2));
    Class_143503E90_0 pLocal4;
    E8 nLocal5 = (E8)(unsigned char)sub_0000000143661140(sub_0000000143503B90(), (void**)&pLocal4, sub_000000014033DF70((Object_143503E90*)&tLocal3), 2);
    if (nLocal5 != E8())
    {
        return 0;
    }
    void* pLocal6 = sub_0000000143505AB0(&pArg1->n88);
    void* pLocal7 = sub_0000000140335550((void*)328, pLocal6);
    return sub_00000001435207E0(pLocal7, Smart_143503E90(sub_0000000143505070((void**)&pLocal4)), Handle_143503E90(pArg2), pArg1);
}
