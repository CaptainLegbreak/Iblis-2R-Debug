// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B1DC0;
struct Object_1419B1DC0
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Interface_1419B1DC0
{
    virtual void vf0();
    virtual void vf1();
};

extern void* g_000000014AF74B18;   // 0x000000014AF74B18
extern char g_000000014AF74B28[];   // 0x000000014AF74B28
void* sub_0000000140883AF0(void*, void*);   // 0x0000000140883AF0
void sub_0000000140886D30(void*);   // 0x0000000140886D30
void* Bid_140887590(void*);   // 0x0000000140887590
// iblis: differs a member of the C++ library whose name can't be written here
namespace std { namespace locale { 
void* _Getfacet(void*, void*);   // 0x0000000140888A90
}}
void sub_000000014088BF50(void*);   // 0x000000014088BF50
void* sub_00000001419BEF10(void*, void*);   // 0x00000001419BEF10
namespace std { namespace _Lockit { 
void _Lockit(void*, int);   // 0x00000001439F3860
}}
void Library_1439F39E0(void*);   // 0x00000001439F39E0
// iblis: differs a member of the C++ library whose name can't be written here
namespace std { 
void _Facet_Register(void*);   // 0x00000001439F51B0
}
extern "C" void abort();

// 0x00000001419B1DC0
void* sub_00000001419B1DC0(void* pArg1)
{
    Object_1419B1DC0 tLocal1;
    std::_Lockit::_Lockit(&tLocal1, 0);
    tLocal1.p08 = g_000000014AF74B18;
    tLocal1.p28 = Bid_140887590(g_000000014AF74B28);
    tLocal1.p18 = std::locale::_Getfacet(pArg1, tLocal1.p28);
    if (!tLocal1.p18)
    {
        if (tLocal1.p08)
        {
            tLocal1.p18 = tLocal1.p08;
        }
        else
        {
            if (sub_00000001419BEF10(&tLocal1.p08, pArg1) == (void*)-1)
            {
                abort();
            }
            else
            {
                tLocal1.p10 = tLocal1.p08;
                sub_0000000140883AF0(&tLocal1.n20, tLocal1.p10);
                std::_Facet_Register(tLocal1.p10);
                ((Interface_1419B1DC0*)tLocal1.p10)->vf1();
                g_000000014AF74B18 = tLocal1.p08;
                tLocal1.p18 = tLocal1.p08;
                sub_000000014088BF50(&tLocal1.n20);
                sub_0000000140886D30(&tLocal1.n20);
            }
        }
    }
    tLocal1.p30 = tLocal1.p18;
    Library_1439F39E0(&tLocal1);
    return tLocal1.p30;
}
