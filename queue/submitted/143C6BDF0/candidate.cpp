// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143C6D6A0;
struct Object_143C6BDF0;
struct Object_143C6BDF0_1;
struct Object_143C6BDF0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x70B7];
    unsigned char n70D0;                // 0x70D0
};
struct Object_143C6BDF0_1
{
    int n00;                            // 0x00
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C6D6A0(Object_143C6D6A0*, int*, unsigned char);   // 0x0000000143C6D6A0
void* sub_0000000143C77C00(void*, void*, void*);   // 0x0000000143C77C00
void* sub_0000000143C85170(void*);   // 0x0000000143C85170
void* sub_0000000143C86BC0(void*);   // 0x0000000143C86BC0
void sub_0000000143D4F5F0(void**, void*, unsigned char);   // 0x0000000143D4F5F0

// 0x0000000143C6BDF0
void sub_0000000143C6BDF0(Object_143C6BDF0* pArg1, Object_143C6BDF0_1* pArg2)
{
    bool nLocal1 = sub_0000000143C77C00(sub_0000000143C85170(&pArg1->n18), sub_0000000143C86BC0(&pArg1->n18), pArg2) != sub_0000000143C86BC0(&pArg1->n18);
    if (nLocal1)
    {
        switch (pArg2->n00)
        {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        {
            void* pLocal2 = &pArg1->n70D0;
            sub_0000000143D4F5F0((void**)pLocal2, pArg2, 1);
            return;
        }
        case 7:
        {
            void* pLocal3 = &pArg1->n70D0;
            sub_0000000143D4F5F0((void**)pLocal3, pArg2, 1);
            sub_0000000143C6D6A0((Object_143C6D6A0*)pArg1, (int*)pArg2, 1);
            return;
        }
        case 6:
            sub_0000000143C6D6A0((Object_143C6D6A0*)pArg1, (int*)pArg2, 1);
            return;
        default:
            LogWrite("ClientChatService", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientChatService.cpp", 319, "Cannot close stream of kind %d", pArg2->n00);
        }
    }
}
