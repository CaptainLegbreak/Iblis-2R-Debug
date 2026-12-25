// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F30430;
struct Object_143F31FD0;
struct Object_143F30430
{
    char _unk0x00[0x18];
};
struct Object_143F31FD0
{
    char _unk0x00[0x50];
};

void* sub_0000000143F2F560(void*, void*);   // 0x0000000143F2F560
float sub_0000000143F31650(void*);   // 0x0000000143F31650
bool sub_0000000143F31B00(void*, void*);   // 0x0000000143F31B00
void* sub_0000000143F31C70(void*);   // 0x0000000143F31C70
void* sub_0000000143F31CD0(void*);   // 0x0000000143F31CD0
bool sub_0000000143F31FD0(int*, Object_143F31FD0*);   // 0x0000000143F31FD0

// 0x0000000143F30430
void* sub_0000000143F30430(Object_143F30430* pArg1, Object_143F30430* pArg2, void* pArg3, int nArg4)
{
    for (; sub_0000000143F31B00(pArg2, pArg3); sub_0000000143F31CD0(pArg2))
    {
        Object_143F31FD0 tLocal1;
        sub_0000000143F2F560(&tLocal1, sub_0000000143F31C70(pArg2));
        bool bLocal2 = sub_0000000143F31FD0(&nArg4, &tLocal1);
        sub_0000000143F31650(&tLocal1);
        if (bLocal2)
            break;
    }
    *pArg1 = *pArg2;
    return pArg1;
}
