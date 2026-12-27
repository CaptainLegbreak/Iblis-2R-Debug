// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EB090;
struct Object_1436EB090_1;
struct Object_1436EB090_2;
struct Object_1436EB090_3;
struct Object_1436EB090_3
{
    void* _unk0x00[2];
};
struct Object_1436EB090_2
{
    void* _unk0x00[2];
};
struct Object_1436EB090_1
{
    void* _unk0x00[2];
};
struct Object_1436EB090
{
    void* _unk0x00[2];
};

int sub_00000001404E3210(int);   // 0x00000001404E3210
int sub_00000001404E3220(int, int);   // 0x00000001404E3220
int sub_00000001404E41B0(int, int);   // 0x00000001404E41B0
void* sub_00000001405E4320(void*, void*, void*);   // 0x00000001405E4320
void* sub_00000001405E48A0(void*);   // 0x00000001405E48A0
void* sub_00000001405FE8A0(void*, void*);   // 0x00000001405FE8A0
void* sub_00000001406011B0(void*);   // 0x00000001406011B0
void* sub_00000001416EE7B0(void*, void*, void*);   // 0x00000001416EE7B0
void* sub_00000001416F28F0(void*);   // 0x00000001416F28F0
int sub_00000001436E93B0(void*, void*, void*, int);   // 0x00000001436E93B0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001436E9670(void*, void*, void*, int);   // 0x00000001436E9670
int sub_00000001436E9930(void*, void*, void*, int);   // 0x00000001436E9930
int sub_00000001436E9BF0(void*, void*, void*, int);   // 0x00000001436E9BF0
void* sub_00000001436EB610(void*, void*);   // 0x00000001436EB610
void* sub_00000001436EB640(void*, void*);   // 0x00000001436EB640

// 0x00000001436EB090
int sub_00000001436EB090(long long in, long long n, short* out, long long size, long long* produced, long long* consumed, unsigned int* state, int options)
{
    if (sub_00000001404E3220(options, sub_00000001404E41B0(2, 8)) == 8)
    {
        if (size == 0)
        {
            if (produced)
                *produced = 0;
            if (consumed)
                *consumed = 0;
            return *state >> 26 & 3 ? 1 : 2;
        }
        --size;
    }
    long long lengthIn = 0;
    long long lengthOut = 0;
    Object_1436EB090 tLocal3;
    Object_1436EB090_1 tLocal4;
    Object_1436EB090_2 tLocal5;
    Object_1436EB090_3 tLocal6;
    void* pLocal7;
    void* pLocal8;
    void* pLocal9;
    void* pLocal10;
    int result;
    switch (sub_00000001404E3210(sub_00000001404E3220(options, sub_00000001404E41B0(4, 2))))
    {
    case 0:
    default:
        sub_00000001405E4320(&tLocal6, (void*)in, (void*)(in + n));
        sub_00000001416EE7B0(&tLocal5, out, &out[size]);
        result = sub_00000001436E9BF0(&tLocal6, &tLocal5, state, options);
        lengthIn = (long long)sub_00000001405E48A0(&tLocal6) - in;
        lengthOut = (short*)sub_00000001416F28F0(&tLocal5) - out;
        break;
    case 4:
        sub_00000001405FE8A0(&pLocal10, (void*)in);
        sub_00000001416EE7B0(&tLocal4, out, &out[size]);
        result = sub_00000001436E9670(&pLocal10, &tLocal4, state, options);
        lengthIn = (long long)sub_00000001406011B0(&pLocal10) - in;
        lengthOut = (short*)sub_00000001416F28F0(&tLocal4) - out;
        break;
    case 2:
        sub_00000001405E4320(&tLocal3, (void*)in, (void*)(in + n));
        sub_00000001436EB610(&pLocal8, &lengthOut);
        result = sub_00000001436E9930(&tLocal3, &pLocal8, state, options);
        lengthIn = (long long)sub_00000001405E48A0(&tLocal3) - in;
        break;
    case 6:
        sub_00000001405FE8A0(&pLocal9, (void*)in);
        sub_00000001436EB640(&pLocal7, &lengthOut);
        result = sub_00000001436E93B0(&pLocal9, &pLocal7, state, options);
        lengthIn = (long long)sub_00000001406011B0(&pLocal9) - in;
    }
    if (sub_00000001404E3220(options, 8) == 8)
    {
        if (sub_00000001404E3220(options, 2) != 2)
            out[lengthOut] = 0;
        ++lengthOut;
    }
    if (produced)
        *produced = lengthOut;
    if (consumed)
        *consumed = lengthIn;
    return result;
}
