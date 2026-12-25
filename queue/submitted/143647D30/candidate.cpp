// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143647D30;
struct Object_143647D30
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1];
    unsigned char n92;                      // 0x92
};

void sub_00000001416FC6E0(void*);   // 0x00000001416FC6E0
void sub_00000001416FC750(void*);   // 0x00000001416FC750
void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
int sub_000000014364A360(void*);   // 0x000000014364A360
void sub_000000014364A510(void*);   // 0x000000014364A510
void sub_00000001437ADE10(void*);   // 0x00000001437ADE10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143647D30
int sub_0000000143647D30(Object_143647D30* pArg1)
{
    sub_00000001416FC6E0(&pArg1->n80);
    pArg1->n92 = 1;
    for (;;)
    {
        if (pArg1->n90 == 1)
        {
            sub_00000001416FC750(&pArg1->n80);
            sub_00000001437ADE10(&pArg1->n88);
            return 0;
        }
        sub_000000014364A510(pArg1);
        int nLocal1 = sub_000000014364A360(pArg1);
        if (nLocal1 != 0)
        {
            sub_00000001416FC750(&pArg1->n80);
            LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp", 291, (char const*)"Failed to flush LRU Table during shutdown. Error (%u): %s", nLocal1, sub_00000001435F0750(nLocal1));
            return nLocal1;
        }
    }
}
