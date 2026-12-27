extern "C" void* memcpy(void*, const void*, unsigned long long);
struct Context { unsigned int state[4]; unsigned int count[2]; unsigned char buffer[64]; };
void sub_000000014351D8B0(unsigned int*, const unsigned char*);   // 0x000000014351D8B0
// iblis: differs the types it is used with here
// 0x000000014351D610
void sub_000000014351D610(Context* context, const unsigned char* input, unsigned int inputLen)
{
    unsigned int i, index, partLen;
    index = (unsigned int)((context->count[0] >> 3) & 0x3F);
    if ((context->count[0] += ((unsigned int)inputLen << 3)) < ((unsigned int)inputLen << 3))
        context->count[1]++;
    context->count[1] += ((unsigned int)inputLen >> 29);
    partLen = 64 - index;
    if (inputLen >= partLen)
    {
        memcpy(&context->buffer[index], input, partLen);
        sub_000000014351D8B0(context->state, context->buffer);
        for (i = partLen; i + 63 < inputLen; i += 64)
            sub_000000014351D8B0(context->state, &input[i]);
        index = 0;
    }
    else
        i = 0;
    memcpy(&context->buffer[index], &input[i], inputLen - i);
}
