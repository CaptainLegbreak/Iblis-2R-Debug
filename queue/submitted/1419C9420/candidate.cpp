// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FJSONUtils;
struct Object_1419C9420;
struct Object_1419C9420
{
    void* _unk0x00[2];
};

extern char g_0000000146013E40[];   // 0x0000000146013E40
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_00000001403DC650(void*);   // 0x00000001403DC650
void* sub_00000001419C9BF0(void*, void*, void*);   // 0x00000001419C9BF0
int sub_00000001419CF7E0(void*);   // 0x00000001419CF7E0
int sub_00000001419CF810(void*);   // 0x00000001419CF810
void* sub_00000001419CF840(int);   // 0x00000001419CF840
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001419C9420
bool LoadDocument(FJSONUtils* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1419C9420 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000146013E40, 1);
    bool bLocal2 = false;
    sub_00000001419C9BF0(pArg1, pArg2, pArg3);
    if (!sub_00000001403DC650(pArg1))
        bLocal2 = true;
    else
    {
        void* pLocal3 = sub_00000001419CF840(sub_00000001419CF810(pArg1));
        int nLocal4 = sub_00000001419CF7E0(pArg1);
        LogWrite((char const*)"FJSONUtils", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\JSON.cpp", 62, (char const*)"Invalid JSON (offset %u): %s [%s]", nLocal4, pLocal3, pArg4);
    }
    bool bLocal5 = bLocal2;
    sub_000000014033AAB0(&tLocal1);
    return bLocal5;
}
