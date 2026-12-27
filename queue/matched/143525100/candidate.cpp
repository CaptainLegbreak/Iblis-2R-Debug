// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527110;

void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143527110(Object_143527110*);   // 0x0000000143527110

// 0x0000000143525100
void sub_0000000143525100(void* pArg1, void* data, int bytes)
{
    sub_0000000143527110((Object_143527110*)pArg1);
    for (unsigned int loop = 0; loop < bytes; ++loop)
    {
        int word = (int)((unsigned long long)loop / 4);
        int nLocal3 = (int)((unsigned long long)loop % 4);
        int val = ((unsigned char*)data)[(unsigned long long)loop];
        int nLocal5 = (nLocal3 != 0 ? *(int*)sub_0000000143526B90(pArg1, word) : 0) + (val << (nLocal3 << 3));
        *(int*)sub_0000000143526B90(pArg1, word) = nLocal5;
    }
}
