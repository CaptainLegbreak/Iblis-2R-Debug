// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_140F810B0;
struct Object_140F82270;
struct Object_140F73130;
struct Object_140F73130_1;
struct Object_140F73130_2;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140F73130
{
    long long _unk0x00[3];
};
struct Object_140F73130_1
{
    long long _unk0x00[37];
};
struct Object_140F73130_2
{
    void* _unk0x00[4];
};

extern char g_0000000145D8CBED[];   // 0x0000000145D8CBED
void* c_str(void*);   // 0x000000014033DC20
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000140F733F0(void*, void*);   // 0x0000000140F733F0
void* sub_0000000140F7B100(void*, void*);   // 0x0000000140F7B100
void* sub_0000000140F7E990(void*, void*, void*, void*);   // 0x0000000140F7E990
void* sub_0000000140F810B0(Object_140F810B0*, void*, unsigned char, void*, void*, void*, int);   // 0x0000000140F810B0
void sub_0000000140F82270(Object_140F82270*);   // 0x0000000140F82270
void sub_000000014158FD60(void*);   // 0x000000014158FD60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0

struct Both_140F73130 : Object_140F73130, Object_140F73130_1 {};
// 0x0000000140F73130
void sub_0000000140F73130(void* pArg1, void* pArg2, unsigned char nArg3, void* pArg4, void* pArg5, void* pArg6, int nArg7)
{
    void* pLocal1 = c_str(pArg5);
    void* pLocal2 = c_str(pArg4);
    LogWrite("\"MainMenuHDPanel\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\MainMenuHDPanel.cpp", 0x8B9, "Joining Game: %s, %s", pLocal2, pLocal1);
    void* pLocal3 = c_str(pArg6);
    void* pLocal4 = c_str(pArg5);
    void* pLocal5 = c_str(pArg4);
    Both_140F73130 tLocal6;
    sub_0000000140F810B0((Object_140F810B0*)(&(Object_140F73130&)tLocal6), pArg2, nArg3, pLocal5, pLocal4, pLocal3, nArg7);
    void* pLocal7 = pArg1;
    void* pLocal8 = (void*)sub_0000000140F733F0;
    Object_140F73130_2 tLocal10;
    sub_0000000140F7B100(&(Object_140F73130_1&)tLocal6, sub_0000000140F7E990(&tLocal10, &pLocal8, &pLocal7, g_0000000145D8CBED));
    sub_0000000143C5C7F0(&(Object_140F73130&)tLocal6);
    sub_000000014158FD60(StrGetStringByKey(Object_140384160((void*)"JoiningGame")));
    sub_0000000140F82270((Object_140F82270*)(&(Object_140F73130&)tLocal6));
}
