// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403EE4D0(void*);   // 0x00000001403EE4D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143795F00
void sub_0000000143795F00(long long* hash, long long h1, long long h2, long long len)
{
    h1 ^= len;
    h2 ^= len;
    h1 += h2;
    h2 += h1;
    h1 = (long long)sub_00000001403EE4D0((void*)h1);
    h2 = (long long)sub_00000001403EE4D0((void*)h2);
    h1 += h2;
    h2 += h1;
    hash[0] = h1;
    hash[1] = h2;
}
