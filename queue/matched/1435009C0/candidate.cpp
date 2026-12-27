// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Buffer;
struct Object_140384120;
struct Object_140384120_1;
struct ARCHIVEREC;
struct Object_1434ECF70_1;
struct Object_143501000_1;
struct Object_1435009C0;
struct Object_1435009C0_1;
struct Object_1435009C0_2;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);  // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[2];
};
struct Object_1435009C0
{
    long long _unk0x00[24];
};
struct Object_1435009C0_1
{
    char n00;                               // 0x00
};
struct Object_1435009C0_2
{
    void* _unk0x00[2];
    unsigned short _unk0x10;
    unsigned char _unk0x12;
};
struct Interface_1435009C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3();
};

void* sub_0000000140363840(void*);   // 0x0000000140363840
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140396840(void*);   // 0x0000000140396840
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140FA5080(void*, void*);   // 0x0000000140FA5080
void* sub_0000000141610730(void*);   // 0x0000000141610730
void* sub_00000001419B8230(void*);   // 0x00000001419B8230
void* sub_00000001434DEE10(void*, Object_140384120);   // 0x00000001434DEE10
// iblis: differs an object is passed by value
int SFileOpenArchive(void*, int, int, void*);   // 0x00000001434EC9F0
// iblis: differs the result is used here
int SFileOpenPathAsArchive(Object_1434ECF70_1*, char*, int, int, ARCHIVEREC**);   // 0x00000001434ECF70
int SFileOpenFileAsArchive(void*, void*, int, int, void*);   // 0x00000001434ED2E0
// iblis: differs the result is used here
void* sub_0000000143502050(void*);   // 0x0000000143502050
void* operator new(unsigned long long);   // 0x00000001437D54F0
struct View_1435009C0
{
    View_1435009C0(const View_1435009C0&);
    void* a00[2];
};
struct Owner_1435009C0
{
    View_1435009C0 sub_00000001403C03E0();  // 0x00000001403C03E0
};
struct Object_143501000
{
    Object_143501000(void*, View_1435009C0, void*, int, void*); // 0x0000000143501000
    void* a00[18];
};
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
struct Class_1435009C0_0
{
    Class_1435009C0_0();                    // 0x000000014052EE80
    ~Class_1435009C0_0();                   // 0x0000000140366EE0
    long long _unk0x00[24];
};

// iblis: differs the operator itself

// 0x00000001435009C0
void* sub_00000001435009C0(void* pArg1, int nArg2, void* pArg3, unsigned char nArg4)
{
    Class_1435009C0_0 tLocal3;
    if (pArg3)
    {
        sub_0000000140FA5080((Object_1435009C0*)&tLocal3, sub_00000001419B8230(pArg3));
    }
    if (pArg3 && (E8)(unsigned char)((Interface_1435009C0*)pArg3)->vf3() == (E8)2 && !sub_00000001403975D0((Object_1435009C0*)&tLocal3) && ((Object_1435009C0_1*)sub_0000000141610730((Object_1435009C0*)&tLocal3))->n00 != 47)
    {
        sub_00000001403FEA90((Object_1435009C0*)&tLocal3, (void*)"/");
    }
    void* pLocal4 = sub_0000000140363840((Object_1435009C0*)&tLocal3);
    sub_00000001434DEE10((Object_1435009C0*)&tLocal3, Object_140384120((Object_140384120_1*)pArg1));
    void* pLocal5 = 0;
    unsigned char nLocal6 = 0;
    if (pArg3)
    {
        if ((E8)(unsigned char)((Interface_1435009C0*)pArg3)->vf3() == (E8)2)
        {
            void* pLocal7 = sub_0000000143502050(pArg3);
            nLocal6 = SFileOpenFileAsArchive(pLocal7, sub_0000000140396840(pArg1), 0, 0, &pLocal5) ? true : false;
            if (!nLocal6 && nArg4)
            {
                nLocal6 = SFileOpenPathAsArchive((Object_1434ECF70_1*)pLocal7, (char*)sub_0000000140396840(pArg1), 0, 0x20000, (ARCHIVEREC**)(&pLocal5)) ? true : false;
            }
        }
    }
    else
    {
        nLocal6 = SFileOpenArchive(sub_0000000140396840(pArg1), 0, 0x20000, &pLocal5) ? true : false;
    }
    if (!nLocal6)
    {
        return 0;
    }
    return new Object_143501000(pLocal5, ((Owner_1435009C0*)&tLocal3)->sub_00000001403C03E0(), pLocal4, nArg2, pArg3);
}
