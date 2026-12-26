// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_140384120;
struct Object_140384120_1;
struct Object_14351FE50;
struct Object_14351FFF0;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[3];
};
struct Object_14351FFF0
{
    void* p00;                          // 0x00
    char _unk0x08[0x130];
    void* p138;                         // 0x138
    void* p140;                         // 0x140
    void* p148;                         // 0x148
};

extern char g_000000014820E950[];   // 0x000000014820E950
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001419B80F0(void*);   // 0x00000001419B80F0
void* sub_000000014351FE50(Object_14351FE50*, Object_140384120, void*);   // 0x000000014351FE50
// iblis: differs an object is passed by value
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

struct E_14351FFF0_0
{
    E_14351FFF0_0(Object_140384120, void*);   // 0x000000014351FE50
    ~E_14351FFF0_0();   // 0x000000014351FF00
    virtual void Slot0();   // 0x0000000143520790
    void* a00[38];
};
struct Class_14351FFF0 : E_14351FFF0_0
{
    virtual void Slot0();   // 0x0000000143520790
    Class_14351FFF0(void* pArg2, void* pArg3, void* pArg4, void* pArg5);
};

// 0x000000014351FFF0
Class_14351FFF0::Class_14351FFF0(void* pArg2, void* pArg3, void* pArg4, void* pArg5)
    : E_14351FFF0_0(Object_140384120((Object_140384120_1*)pArg3), pArg5)
{
    ((Object_14351FFF0*)this)->p138 = pArg2;
    ((Object_14351FFF0*)this)->p140 = pArg4;
    ((Object_14351FFF0*)this)->p148 = 0;
    if (!pArg4 && true)
    {
        LogWrite("FileTact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\TACT\\FileTact.cpp", 63, "Detected empty file: %s", c_str(sub_00000001419B80F0(((Object_14351FFF0*)this))));
    }
}
