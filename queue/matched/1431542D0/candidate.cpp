// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431542D0;
struct Object_1431542D0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x6];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void sub_0000000143154610(void*);   // 0x0000000143154610
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143155590(void*);   // 0x0000000143155590
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143B65590(void*);   // 0x0000000143B65590
void sub_0000000143B65B60();   // 0x0000000143B65B60

// 0x00000001431542D0
void sub_00000001431542D0(Object_1431542D0* pArg1, void* pArg2)
{
    if (sub_0000000143155590(pArg1))
    {
        if (pArg1->p10)
        {
            LogWrite((char const*)"Render", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ngx_wrapper.cpp", 66, (char const*)"Attempt to release NGX library before features have been released!  Releasing now but should check your code.");
            sub_0000000143154610(pArg1);
        }
        sub_0000000143B65590(pArg1->p08);
        sub_0000000143B65B60();
        pArg1->n01 = 0;
        pArg1->n00 = 0;
    }
}
