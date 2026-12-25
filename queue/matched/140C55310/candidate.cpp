// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object;
struct Object_140384120;
struct Object_140384120_1;
struct Object_140C55310;
struct Object_140C55310_1;
struct Object_140C55310_2;
struct Object_140C55310_3;
struct sub_0000000140C61090_StringView;
struct Object_140C55310_3
{
    void* _unk0x00[2];
};
struct Object_140C55310_2
{
    void* _unk0x00[2];
};
struct Object_140C55310_1
{
    void* _unk0x00[2];
};
struct Object_140C55310
{
    void* _unk0x00[2];
};
struct Object_140384120
{
    void* _unk0x00[2];
};
struct Object
{
    char _unk0x00[0x30];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000140C61090_StringView
{
    char const& back() const;   // 0x0000000140C61090
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140396840(void*);   // 0x0000000140396840
void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403E5730(void*);   // 0x00000001403E5730
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
bool bcIsWhitespace(int);   // 0x00000001405E4840
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void sub_00000001406436F0(void*, void*);   // 0x00000001406436F0
void* sub_0000000140645240(void*, void*);   // 0x0000000140645240
bool sub_00000001406B9A50(void*);   // 0x00000001406B9A50
bool sub_0000000140C57EE0(void*);   // 0x0000000140C57EE0
void sub_0000000140C59920(void*, void*);   // 0x0000000140C59920
void* sub_0000000140C61450(void*);   // 0x0000000140C61450
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_0000000140F4D8A0(void*);   // 0x0000000140F4D8A0

// 0x0000000140C55310
void* sub_0000000140C55310(void* pArg1, Object_140384120_1* pArg2)
{
    Object tLocal1;
    sub_0000000140600F20(&tLocal1);
    if (sub_00000001403E5730(pArg2) < (void*)1)
    {
        Object_140C55310 tLocal2;
        Object_140C55310* pLocal3 = &tLocal2;
        void* pLocal4 = sub_0000000140F44630(sub_0000000140384160(pLocal3, (void*)"LootFilterEmptyRuleNameWarning"));
        sub_0000000140C59920(&tLocal1, &pLocal4);
    }
    else
    {
        Object_140384120 tLocal5;
        Object_140384120* pLocal6 = &tLocal5;
        if (sub_0000000140F4D8A0(Handle_141293D00(pLocal6, pArg2)) > (void*)32)
        {
            Buffer tLocal7;
            InlineString16(&tLocal7);
            void* pLocal8 = sub_0000000140396840(pArg2);
            Object_140C55310_1 tLocal9;
            Object_140C55310_1* pLocal10 = &tLocal9;
            void* pLocal11 = sub_0000000140F44630(sub_0000000140384160(pLocal10, (void*)"LootFilterRuleNameTooLong"));
            sub_00000001404109E0(&tLocal7, pLocal11, pLocal8);
            sub_00000001406436F0(&tLocal1, &tLocal7);
            FreeBuffer(tLocal7);
        }
        else if (bcIsWhitespace(*(char*)sub_0000000140C61450(pArg2)) || bcIsWhitespace(*(char*)(&((sub_0000000140C61090_StringView*)pArg2)->back())))
        {
            Object_140C55310_2 tLocal12;
            Object_140C55310_2* pLocal13 = &tLocal12;
            void* pLocal14 = sub_0000000140F44630(sub_0000000140384160(pLocal13, (void*)"LootFilterInvalidCharacters"));
            sub_0000000140C59920(&tLocal1, &pLocal14);
        }
    }
    if (!sub_00000001406B9A50(&tLocal1))
    {
        unsigned char nLocal15;
        void* pLocal16 = sub_0000000140335370(&nLocal15);
        void* pLocal17 = sub_0000000140396840(pArg2);
        Buffer tLocal18;
        sub_00000001403353E0(&tLocal18, (void const*)pLocal17, (unsigned long long)pLocal16);
        bool bLocal19 = !sub_0000000140C57EE0(&tLocal18);
        FreeBuffer(tLocal18);
        if (bLocal19)
        {
            Object_140C55310_3 tLocal20;
            Object_140C55310_3* pLocal21 = &tLocal20;
            void* pLocal22 = sub_0000000140F44630(sub_0000000140384160(pLocal21, (void*)"LootFilterInvalidCharacters"));
            sub_0000000140C59920(&tLocal1, &pLocal22);
        }
    }
    sub_0000000140645240(pArg1, &tLocal1);
    sub_00000001403A6F00(&tLocal1);
    return pArg1;
}
