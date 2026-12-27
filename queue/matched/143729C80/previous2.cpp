// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143729C80;
struct Object_143729C80_1;
struct Object_143729C80_2;
struct Object_143729C80_1
{
    char _unk0x00[0x5];
    unsigned char an05[1];                  // 0x05
    char _unk0x06[0xC];
};
struct Object_143729C80_2
{
    char _unk0x00[0x36];
    Object_143729C80_1 at36[1];             // 0x36
};
struct Object_143729C80
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140344150(void*, void*, void*);   // 0x0000000140344150
void* sub_000000014372B1D0(void*, void*, void*);   // 0x000000014372B1D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014372B2A0(void*, void*, unsigned char);   // 0x000000014372B2A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014372B310(void*);   // 0x000000014372B310
void* sub_000000014372B330(void*);   // 0x000000014372B330
void* sub_000000014372B340(void*, void*);   // 0x000000014372B340

// 0x0000000143729C80
void* sub_0000000143729C80(Object_143729C80_2* edid, void* name, long long size)
{
    Object_143729C80 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    Object_143729C80_1* pLocal3 = &edid->at36[(long long)sub_000000014372B330(edid->at36)];
    Object_143729C80_1* i = (Object_143729C80_1*)sub_000000014372B2A0(edid->at36, pLocal3, nLocal2);
    if (i == &edid->at36[(long long)sub_000000014372B330(edid->at36)])
        return nullptr;
    unsigned char* first = i->an05;
    unsigned char nLocal6 = 10;
    long long last = (long long)sub_000000014372B1D0(i->an05, &i->an05[(long long)sub_000000014372B310(i->an05)], &nLocal6);
    long long required = last - (long long)first;
    if ((unsigned long long)size > 0)
    {
        last = (long long)sub_000000014372B340((void*)last, &first[size - 1]);
        *(unsigned char*)sub_0000000140344150(first, (void*)last, name) = 0;
    }
    return (void*)(required + 1);
}
