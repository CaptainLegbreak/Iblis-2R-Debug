// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140354F20_Arg;
struct Object_1410B1C40;
struct Object_1410B1C40_1;
struct Object_1410B1C40_2;
struct Object_141119E80;
struct sub_0000000140354F20_Arg
{
    sub_0000000140354F20_Arg(void*, void*);   // 0x0000000140354F20
    sub_0000000140354F20_Arg(const sub_0000000140354F20_Arg&);
    char _unk0x00[0xB8];
};
struct Object_1410B1C40_2
{
    char _unk0x00[0x8];
    bool b08;                               // 0x08
};
struct Object_1410B1C40_1
{
    void* _unk0x00[3];
};
struct Object_1410B1C40
{
    void* _unk0x00[3];
};
struct Object_141119E80
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014106DA60(void*, sub_0000000140354F20_Arg);   // 0x000000014106DA60
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_00000001410CBBE0(void*, void*, void*, int);   // 0x00000001410CBBE0
void sub_000000014110AC50(void*);   // 0x000000014110AC50
bool sub_000000014110DB60(void*, void*);   // 0x000000014110DB60
bool sub_000000014110FBD0(void*);   // 0x000000014110FBD0
void* sub_000000014110FC90(void*);   // 0x000000014110FC90
void* sub_000000014110FCE0(void*);   // 0x000000014110FCE0
void* sub_0000000141119E80(Object_141119E80*);   // 0x0000000141119E80
void* sub_0000000141119EA0(void*);   // 0x0000000141119EA0
void* sub_0000000141127FE0(void*, void*);   // 0x0000000141127FE0
void* sub_0000000141129580(void*, void*, void*);   // 0x0000000141129580
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0

// 0x00000001410B1C40
void sub_00000001410B1C40(void** pArg1, int nArg2)
{
    void* pLocal1 = pArg1[0];
    void* pLocal2 = pArg1[1];
    bool bLocal3 = !sub_0000000143776CB0(pArg1[2], (void*)"true");
    void* pLocal4 = sub_0000000141119E80((Object_141119E80*)Renderer::GetInstance());
    void* pLocal5;
    sub_00000001410CBBE0(pLocal4, &pLocal5, pLocal1, 0);
    if (sub_000000014110FBD0(&pLocal5))
    {
        unsigned char nLocal6;
        unsigned char nLocal7;
        void* pLocal8 = sub_000000014106DA60(&nLocal6, sub_0000000140354F20_Arg(pLocal2, sub_0000000140335370(&nLocal7)));
        void* pLocal9 = sub_0000000141119EA0(sub_000000014110FCE0(&pLocal5));
        Object_1410B1C40 tLocal10;
        sub_0000000141129580(pLocal9, &tLocal10, &pLocal8);
        Object_1410B1C40* pLocal11 = &tLocal10;
        Object_1410B1C40_1 tLocal12;
        if (sub_000000014110DB60(pLocal11, sub_0000000141127FE0(pLocal9, &tLocal12)))
            ((Object_1410B1C40_2*)sub_000000014110FC90(pLocal11))->b08 = bLocal3;
    }
    sub_000000014110AC50(&pLocal5);
}
