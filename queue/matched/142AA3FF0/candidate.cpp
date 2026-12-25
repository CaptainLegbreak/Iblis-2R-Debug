// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413B05F0;
struct Object_142AA3FF0;
struct Object_142AA3FF0_1;
struct Object_142AA6450;
struct Object_142AA3FF0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142AA3FF0
{
    unsigned char n00;                      // 0x00
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_00000001413B05F0(Object_1413B05F0*);   // 0x00000001413B05F0
void* sub_00000001414CBF60(void*);   // 0x00000001414CBF60
bool sub_000000014154B890(void*);   // 0x000000014154B890
bool sub_0000000142A74150(void*, void*, unsigned char);   // 0x0000000142A74150
bool sub_0000000142A741C0(void*, void*, unsigned char);   // 0x0000000142A741C0
void* sub_0000000142AA6450(Object_142AA6450*);   // 0x0000000142AA6450
void* sub_0000000142AAECF0(void*);   // 0x0000000142AAECF0
void* sub_0000000142AB1980(void*);   // 0x0000000142AB1980
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142AA3FF0
bool sub_0000000142AA3FF0(void* pArg1, int nArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = nArg4 ? sub_0000000142AA6450((Object_142AA6450*)sub_000000014110FCC0(pArg3)) : sub_00000001414CBF60(sub_000000014110FCC0(pArg3));
    void* pLocal2 = pLocal1;
    if (sub_00000001413B05F0((Object_1413B05F0*)sub_000000014110FCC0(pArg3)) && sub_000000014154B890(pLocal2))
    {
        void* pLocal3 = sub_000000014033DC20(sub_0000000141119B50(sub_000000014110FCC0(pArg3)));
        LogWrite((char const*)"ModelStreaming", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\streaming_components.cpp", 405, (char const*)"%s Model %s had no meshes", nArg4 ? (void*)"Shadow Proxy" : gszEmptyAssertText, pLocal3);
        return true;
    }
    Object_142AA3FF0 tLocal4 = {};
    unsigned char nLocal5 = tLocal4.n00;
    unsigned char nLocal6 = nLocal5;
    void* pLocal7 = sub_0000000142AB1980(pLocal2);
    void* pLocal8 = sub_0000000142AAECF0(pLocal2);
    if (sub_0000000142A74150(pLocal8, pLocal7, nLocal6))
    {
        void* pLocal9 = sub_000000014033DC20(sub_0000000141119B50(sub_000000014110FCC0(pArg3)));
        LogWrite((char const*)"ModelStreaming", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\streaming_components.cpp", 411, (char const*)"%s Model %s had no index buffer!", nArg4 ? (void*)"Shadow Proxy" : gszEmptyAssertText, pLocal9);
        return true;
    }
    Object_142AA3FF0_1 tLocal10 = {};
    unsigned char nLocal11 = tLocal10.n00;
    unsigned char nLocal12 = nLocal11;
    void* pLocal13 = sub_0000000142AB1980(pLocal2);
    void* pLocal14 = sub_0000000142AAECF0(pLocal2);
    if (sub_0000000142A741C0(pLocal14, pLocal13, nLocal12))
    {
        void* pLocal15 = sub_000000014033DC20(sub_0000000141119B50(sub_000000014110FCC0(pArg3)));
        LogWrite((char const*)"ModelStreaming", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\streaming_components.cpp", 417, (char const*)"%s Model %s had a mesh with no vertex buffer!", nArg4 ? (void*)"Shadow Proxy" : gszEmptyAssertText, pLocal15);
        return true;
    }
    return false;
}
