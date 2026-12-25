// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448B3890;
struct Object_1448B3890_1;
struct Object_1448B3890_2;
struct Object_1448B3890
{
    void* _unk0x00[3];
};
struct Object_1448B3890_1
{
    char _unk0x00[0x148];
    unsigned char n148;                 // 0x148
    char _unk0x149[0x7];
    unsigned char n150;                 // 0x150
};
struct Object_1448B3890_2
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000148FED108[];   // 0x0000000148FED108
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143CB7A10(void*);   // 0x0000000143CB7A10
bool sub_00000001448B5780(void*, void*);   // 0x00000001448B5780
bool sub_00000001448B5800(void*, void*);   // 0x00000001448B5800
void* sub_00000001448B9720(void*);   // 0x00000001448B9720
bool sub_0000000144A60A90(void*);   // 0x0000000144A60A90

namespace bgs_client { namespace Connection {
// 0x00000001448B3890
void Process(Object_1448B3890_1* pArg1)
{
    Object_1448B3890 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000148FED108, 1);
    void* pLocal2;
    if (sub_00000001448B5780(&pArg1->n150, sub_0000000143CB7A10(&pLocal2)))
    {
        while (sub_0000000144A60A90(sub_00000001448B9720(&pArg1->n148)))
        {
        }
    }
    else
    {
        void* pLocal3;
        sub_00000001403EF270(&pLocal3);
        int nLocal4 = 0;
        while (sub_0000000144A60A90(sub_00000001448B9720(&pArg1->n148)))
        {
            ++nLocal4;
            void* pLocal5;
            sub_00000001403EF270(&pLocal5);
            void* pLocal6;
            if (sub_00000001448B5800(sub_00000001404ED0E0(&pLocal6, &pLocal5, &pLocal3), &((Object_1448B3890_2*)(&pArg1->n150))->n00))
            {
                void* pLocal7;
                LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\Connection.cpp", 64, "Connection::Process took too long and is early outing!", sub_0000000140347B20(sub_00000001404ED0E0(&pLocal7, &pLocal5, &pLocal3)), nLocal4);
                break;
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
}}
