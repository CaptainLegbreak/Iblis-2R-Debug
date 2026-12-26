// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_1416D62F0_1;
struct Member_1416D3800
{
    Member_1416D3800();   // 0x00000001416D3800
    void* _unk0x00[3];
};
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};

struct Static_14ABD78A0
{
    ~Static_14ABD78A0();   // 0x00000001416D3880
    Member_1416D3800 m00;
    char m18[16];
};
int sub_00000001416D2EF0();   // 0x00000001416D2EF0
void sub_00000001416D62F0(void*, void*, Object_1416D62F0_1*, float, void*);   // 0x00000001416D62F0
void sub_00000001416EB7D0(Object_140384160, void*, void*, void*);   // 0x00000001416EB7D0
// iblis: differs an object is passed by value

// 0x00000001416D2A00
void* sub_00000001416D2A00(void* pArg1, void* pArg2, float fArg3, void* pArg4)
{
    if (sub_00000001416D2EF0())
    {
        int nLocal1;
        sub_00000001416D62F0(pArg1, pArg2, (Object_1416D62F0_1*)(&nLocal1), fArg3, pArg4);
        void* pLocal2;
        *(int*)((char*)&pLocal2 + 0) = nLocal1;
        int nLocal3;
        *(int*)((char*)&pLocal2 + 4) = nLocal3;
        return pLocal2;
    }
    else
    {
        static Static_14ABD78A0 s_t14ABD78A0 = { Member_1416D3800() };
        sub_00000001416EB7D0(Object_140384160(pArg1), pArg2, &s_t14ABD78A0, pArg4);
        void* pLocal4;
        *(int*)((char*)&pLocal4 + 0) = *(int*)((char*)&s_t14ABD78A0 + 28);
        *(int*)((char*)&pLocal4 + 4) = *(int*)((char*)&s_t14ABD78A0 + 32);
        return pLocal4;
    }
}
