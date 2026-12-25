// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A2B370;
struct Object_144A2B370_1;
namespace bgs { namespace protocol { struct Header; } }
struct Object_144A2B370_1
{
    char _unk0x00[0x30];
};
struct Object_144A2B370
{
    char _unk0x00[0x40];
};
namespace bgs { namespace protocol { 
struct Header
{
    Header();   // 0x0000000144E32EB0
    char _unk0x00[0xD0];
};
}}

void* sub_0000000144A39080(void*);   // 0x0000000144A39080
void* sub_0000000144A39B10(void*, void*);   // 0x0000000144A39B10
void sub_0000000144A39BC0(void*, int);   // 0x0000000144A39BC0
void sub_0000000144A39C00(void*, void*);   // 0x0000000144A39C00
void sub_0000000144A39C40(void*, int);   // 0x0000000144A39C40
void* sub_0000000144A39CF0(void*);   // 0x0000000144A39CF0
int sub_0000000144AC1EB0(void*);   // 0x0000000144AC1EB0
void sub_0000000144E32F50(void*);   // 0x0000000144E32F50
// iblis: differs a destructor, called for a part of the object
void* sub_0000000144E45710(void*);   // 0x0000000144E45710
void sub_0000000144E45760(void*);   // 0x0000000144E45760
void* sub_0000000144E467F0(void*);   // 0x0000000144E467F0
void sub_0000000144E46840(void*);   // 0x0000000144E46840
bool sub_0000000144E517F0(int, void*, void*);   // 0x0000000144E517F0
void sub_0000000144E51860(int, void*, void*);   // 0x0000000144E51860

// 0x0000000144A2B370
void sub_0000000144A2B370(void* pArg1, int nArg2, void* pArg3)
{
    Object_144A2B370 tLocal1;
    sub_0000000144E45710(&tLocal1);
    bgs::protocol::Header tLocal2;
    sub_0000000144A39C40(&tLocal2, nArg2);
    sub_0000000144A39BC0(&tLocal2, 0);
    if (sub_0000000144E517F0(sub_0000000144AC1EB0(pArg1), pArg3, &tLocal1))
    {
        Object_144A2B370_1 tLocal3;
        sub_0000000144E467F0(&tLocal3);
        sub_0000000144A39C00(&tLocal3, sub_0000000144A39CF0(&tLocal1));
        sub_0000000144A39B10(&tLocal3, sub_0000000144A39080(&tLocal1));
        sub_0000000144E51860(sub_0000000144AC1EB0(pArg1), &tLocal2, &tLocal3);
        sub_0000000144E46840(&tLocal3);
    }
    sub_0000000144E32F50(&tLocal2);
    sub_0000000144E45760(&tLocal1);
}
