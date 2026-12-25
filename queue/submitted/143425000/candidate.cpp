// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_000000014033D040(void*, void*);   // 0x000000014033D040
void sub_00000001433D7BF0(void*);   // 0x00000001433D7BF0
void sub_00000001433D7C20(void*);   // 0x00000001433D7C20
void sub_0000000143421FE0(void*);   // 0x0000000143421FE0

// 0x0000000143425000
void* sub_0000000143425000(void* pArg1, int nArg2)
{
    if (nArg2 & 2)
    {
        VectorDestructorIterator(pArg1, 224, *(long long*)((char*)pArg1 - 8), (void(*)(void*))sub_0000000143421FE0);
        if (nArg2 & 1)
        {
            if (!(nArg2 & 4))
            {
                sub_00000001433D7C20((char*)pArg1 - 8);
                goto Label6;
                goto Label6;
            }
            sub_000000014033D040((char*)pArg1 - 8, (void*)(*(long long*)((char*)pArg1 - 8) * 224 + 8));
        }
    Label6:
        return (char*)pArg1 - 8;
    }
    sub_0000000143421FE0(pArg1);
    if (nArg2 & 1)
    {
        if (!(nArg2 & 4))
        {
            sub_00000001433D7BF0(pArg1);
            goto Label12;
            goto Label12;
        }
        sub_000000014033D040(pArg1, (void*)224);
    }
Label12:
    return pArg1;
}
