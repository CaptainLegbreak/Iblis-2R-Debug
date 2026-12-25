// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8B420;
struct Object_143C8B510;
struct Object_143C8B510_1;
struct Object_143C8B510_2;
struct Object_143CA0E30;
struct Object_143DA9A80;
namespace bgs { namespace protocol { struct Variant; } }
namespace bgs { namespace protocol { namespace presence { namespace v1 { struct Field; } } } }
namespace bgs { namespace protocol { namespace presence { namespace v1 { struct FieldKey; } } } }
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143C8B510_2
{
    char _unk0x00[0x120];
};
struct Object_143C8B510_1
{
    char _unk0x00[0x28];
};
struct Object_143C8B510
{
    void* _unk0x00[3];
};
struct Object_143C8B420
{
    char _unk0x00[0x2878];
    Object_143DA9A80* p2878;                // 0x2878
    unsigned char n2880;                    // 0x2880
};
namespace bgs { namespace protocol { namespace presence { namespace v1 { 
struct Field
{
    bgs::protocol::presence::v1::FieldKey* mutable_key();   // 0x0000000143CA0C30
    bgs::protocol::Variant* mutable_value();   // 0x0000000143CA0CC0
};
}}}}

extern int g_000000014902D480;   // 0x000000014902D480
extern void* g_0000000149C77470[];   // 0x0000000149C77470
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
int sub_0000000143C8B420(Object_143C8B420*);   // 0x0000000143C8B420
int sub_0000000143C8E570(int);   // 0x0000000143C8E570
void* sub_0000000143C90AE0(void*, int);   // 0x0000000143C90AE0
void* sub_0000000143C940E0(void*);   // 0x0000000143C940E0
void* sub_0000000143C97810(void*, void*);   // 0x0000000143C97810
void* sub_0000000143C98020(void*);   // 0x0000000143C98020
void* sub_0000000143C98D40(void*, void*, void*);   // 0x0000000143C98D40
void sub_0000000143C9A1B0(void*);   // 0x0000000143C9A1B0
void* sub_0000000143C9A4A0(void*, void*);   // 0x0000000143C9A4A0
void sub_0000000143CA0E30(Object_143CA0E30*, unsigned char);   // 0x0000000143CA0E30
void sub_0000000143CA0E70(void*, int);   // 0x0000000143CA0E70
void sub_0000000143CA0EB0(void*, int);   // 0x0000000143CA0EB0
void sub_0000000143CA13A0(void*, int);   // 0x0000000143CA13A0
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80
void sub_0000000144830190(void*, void*, void*, void*);   // 0x0000000144830190

// 0x0000000143C8B510
void sub_0000000143C8B510(Object_143C8B420* pArg1, int nArg2)
{
    if (pArg1->p2878 && sub_0000000143DA9A80(pArg1->p2878))
    {
        int nLocal1 = sub_0000000143C8B420(pArg1);
        if (nArg2 != nLocal1)
        {
            int nLocal2 = 0;
            if (nArg2 != 3)
                ++nLocal2;
            if (nLocal1 != 3)
                ++nLocal2;
            Object_143C8B510 tLocal3;
            unsigned char nLocal4;
            sub_0000000143C98D40(&tLocal3, (void*)(long long)nLocal2, sub_0000000143C98020(&nLocal4));
            int nLocal5 = 0;
            if (nLocal1 != 3)
            {
                bgs::protocol::presence::v1::FieldKey* pLocal6 = ((bgs::protocol::presence::v1::Field*)sub_0000000143C9A4A0(&tLocal3, (void*)(long long)nLocal5))->mutable_key();
                if (pLocal6)
                {
                    sub_0000000143CA13A0(pLocal6, g_000000014902D480);
                    sub_0000000143CA0EB0(pLocal6, 1);
                    sub_0000000143CA0E70(pLocal6, sub_0000000143C8E570(nLocal1));
                }
                bgs::protocol::Variant* pLocal7 = ((bgs::protocol::presence::v1::Field*)sub_0000000143C9A4A0(&tLocal3, (void*)(long long)nLocal5))->mutable_value();
                if (pLocal7)
                    sub_0000000143CA0E30((Object_143CA0E30*)pLocal7, 0);
                ++nLocal5;
            }
            if (nArg2 != 3)
            {
                bgs::protocol::presence::v1::FieldKey* pLocal8 = ((bgs::protocol::presence::v1::Field*)sub_0000000143C9A4A0(&tLocal3, (void*)(long long)nLocal5))->mutable_key();
                if (pLocal8)
                {
                    sub_0000000143CA13A0(pLocal8, g_000000014902D480);
                    sub_0000000143CA0EB0(pLocal8, 1);
                    sub_0000000143CA0E70(pLocal8, sub_0000000143C8E570(nArg2));
                }
                bgs::protocol::Variant* pLocal9 = ((bgs::protocol::presence::v1::Field*)sub_0000000143C9A4A0(&tLocal3, (void*)(long long)nLocal5))->mutable_value();
                if (pLocal9)
                    sub_0000000143CA0E30((Object_143CA0E30*)pLocal9, 1);
            }
            void* pLocal10 = sub_0000000143C940E0(pArg1->p2878);
            Object_143C8B510_1 tLocal11;
            int nLocal12;
            sub_0000000143C90AE0(&tLocal11, *(int*)sub_0000000143C97810(&nLocal12, &nArg2));
            void* pLocal13 = sub_0000000143C84C70(&pArg1->n2880);
            sub_0000000144830190(pLocal10, pLocal13, &tLocal3, &tLocal11);
            sub_0000000140C8B890(&tLocal11);
            sub_0000000143C9A1B0(&tLocal3);
            return;
        }
        if (nArg2 >= 0 && nArg2 <= 3)
        {
            void* pLocal14 = g_0000000149C77470[nArg2];
            Object_143C8B510_2 tLocal15;
            sub_00000001403FBB10(&tLocal15);
            sub_00000001404109E0(&tLocal15, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"D2CommandsResponseSetPresenceAlreadySet")), sub_0000000140F44630(sub_0000000140384160_Arg(pLocal14)));
            sub_00000001408F9CA0(&tLocal15);
            sub_0000000140386330(&tLocal15);
        }
    }
}
