// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;

void* Min(void*, void*);   // 0x0000000140344000
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360

// 0x00000001432C4260
void* sub_00000001432C4260(Object_14101D360* pArg1, unsigned int* destCount, void** dest, unsigned int sourceCount, void** pArg5)
{
    if (dest)
    {
        bool result = *destCount >= sourceCount;
        *destCount = *(unsigned int*)Min(destCount, &sourceCount);
        for (unsigned int i = 0; i < *destCount; ++i)
        {
            dest[(unsigned long long)i] = pArg5[(unsigned long long)i];
        }
        sub_000000014101D360(pArg1, result ? false : true);
        return pArg1;
    }
    else
    {
        *destCount = sourceCount;
        sub_000000014101D360(pArg1, 0);
        return pArg1;
    }
}
