// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Mapping_140B55870;
struct Object_1434F02C0;
struct Object_1434F02C0_1;
struct Object_1434F02C0_2;
struct Object_1434F02C0
{
    char _unk0x00[0x1400];
    unsigned char n1400;                // 0x1400
    char _unk0x1401[0x7];
    unsigned char n1408;                // 0x1408
    char _unk0x1409[0x17];
    unsigned char n1420;                // 0x1420
    char _unk0x1421[0x7];
    unsigned char n1428;                // 0x1428
    char _unk0x1429[0x7];
    unsigned char n1430;                // 0x1430
    char _unk0x1431[0x17];
    unsigned char n1448;                // 0x1448
};
struct Object_1434F02C0_1
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
};
struct Object_1434F02C0_2
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};

namespace blz {
struct mutex
{
    ~mutex();   // 0x000000014033AB80
    void* _unk0x00[1];
};
}
extern char g_000000014B07A190[];   // 0x000000014B07A190
extern char g_000000014B07A1B0[];   // 0x000000014B07A1B0
bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void sub_00000001403458A0(void*);   // 0x00000001403458A0
void sub_0000000142A2E060(void*);   // 0x0000000142A2E060
unsigned long sub_0000000142A2EF10(Mapping_140B55870*);   // 0x0000000142A2EF10
void sub_00000001434FBAF0(void*);   // 0x00000001434FBAF0
void* sub_00000001434FCEE0(void*, int);   // 0x00000001434FCEE0
void* sub_00000001434FCF30(void*, int);   // 0x00000001434FCF30
void* sub_00000001434FCF80(void*, int);   // 0x00000001434FCF80
void* sub_00000001434FD3D0(void*);   // 0x00000001434FD3D0
void* sub_00000001434FD400(void*);   // 0x00000001434FD400
void* sub_00000001434FD430(void*);   // 0x00000001434FD430
void sub_000000014378F8B0(void*);   // 0x000000014378F8B0
bool sub_000000014378F980(void*);   // 0x000000014378F980
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001437D74E0(void*, char*);   // 0x00000001437D74E0

// 0x00000001434F02C0
void SFileDestroy(Object_1434F02C0* pArg1) noexcept
{
    if (true)
    {
        LogWrite("SFileTraceFileInternal", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xED9, "SFileDestroy()");
    }
    if (sub_000000014378F980(&pArg1->n1408))
    {
        sub_000000014033ABD0(&pArg1->n1448, 1);
        sub_0000000142A2EF10((Mapping_140B55870*)(&pArg1->n1420));
        sub_000000014378F8B0(&pArg1->n1408);
    }
    void* pLocal1;
    while ((pLocal1 = sub_00000001434FD430(&pArg1->n1430), pLocal1))
    {
        void* pLocal2 = pLocal1;
        void* pLocal3;
        if (pLocal2)
        {
            pLocal3 = sub_00000001434FCF80(pLocal2, 1);
        }
        else
        {
            pLocal3 = 0;
        }
    }
    void* pLocal4;
    while ((pLocal4 = sub_00000001434FD400(g_000000014B07A190), pLocal4))
    {
        if (true)
        {
            LogWrite("SFileTraceFileInternal", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xEE9, "  reporting resource leak %p", pLocal4);
        }
        sub_00000001437D74E0((void*)"HSFILE", (char*)(&((Object_1434F02C0_1*)sub_00000001434FD400(g_000000014B07A190))->n1C));
        void* pLocal5 = pLocal4;
        void* pLocal6;
        if (pLocal5)
        {
            pLocal6 = sub_00000001434FCF30(pLocal5, 1);
        }
        else
        {
            pLocal6 = 0;
        }
    }
    void* pLocal7;
    while ((pLocal7 = sub_00000001434FD3D0(g_000000014B07A1B0), pLocal7))
    {
        if (true)
        {
            LogWrite("SFileTraceFileInternal", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xEF0, "  reporting resource leak %p", pLocal7);
        }
        sub_00000001437D74E0((void*)"HSARCHIVE", (char*)(&((Object_1434F02C0_2*)sub_00000001434FD3D0(g_000000014B07A1B0))->n24));
        void* pLocal8 = pLocal7;
        void* pLocal9;
        if (pLocal8)
        {
            pLocal9 = sub_00000001434FCEE0(pLocal8, 1);
        }
        else
        {
            pLocal9 = 0;
        }
    }
    sub_00000001434FBAF0(&pArg1->n1430);
    ((blz::mutex*)(&pArg1->n1428))->blz::mutex::~mutex();
    sub_0000000142A2E060(&pArg1->n1420);
    sub_00000001403458A0(&pArg1->n1408);
    ((blz::mutex*)(&pArg1->n1400))->blz::mutex::~mutex();
}
