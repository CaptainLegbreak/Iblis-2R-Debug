// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBA9F0;
struct Object_143CBA9F0_1;
struct Object_143CBA9F0_1
{
    void* _unk0x00[4];
};
struct Object_143CBA9F0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
};

void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_00000001415D7250(void*, void*, void*);   // 0x00000001415D7250
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000141A09A40(void*);   // 0x0000000141A09A40
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C5F160(void*);   // 0x0000000143C5F160
void* sub_0000000143CBDE10(void*, void*);   // 0x0000000143CBDE10
void* sub_0000000143CC04E0(void*, void*);   // 0x0000000143CC04E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143CC4480(void*, void*);   // 0x0000000143CC4480

// 0x0000000143CBA9F0
bool sub_0000000143CBA9F0(Object_143CBA9F0* pArg1, void* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    if (sub_0000000141A09A40(pArg3))
    {
        void* pLocal2 = &pArg1->n80;
        void* pLocal3 = sub_0000000143CC04E0(pLocal2, pArg2);
        void* pLocal4 = sub_0000000143C5F160(pArg3);
        sub_0000000143CBDE10(pLocal3, pLocal4);
        bLocal1 = true;
        void* pLocal5 = &pArg1->n20;
        if (!sub_0000000143CC4480(pLocal5, pArg2))
        {
            void* pLocal6 = &pArg1->n60;
            Object_143CBA9F0_1 tLocal7;
            sub_00000001415D7250(pLocal6, &tLocal7, pArg2);
        }
    }
    else
        LogWrite((char const*)"s_genericResourceHeader", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientGenericResourceService.cpp", 391, (char const*)"RegisterResourceCallback: No callback specified", sub_0000000140362620(pArg2));
    return bLocal1;
}
