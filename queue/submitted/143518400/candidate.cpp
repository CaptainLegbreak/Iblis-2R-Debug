// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143518400;
struct Object_143518400
{
    char _unk0x00[0x18];
};

void* sub_00000001435182F0(void*, void*, void*, unsigned char);   // 0x00000001435182F0

// 0x0000000143518400
void* sub_0000000143518400(Object_143518400* first, Object_143518400* last, unsigned char comp)
{
    Object_143518400* mid = &first[(last - first) / 2];
    --last;
    long long t = (last - first + 1) / 8;
    void* pLocal3 = sub_00000001435182F0(first, &first[t], &first[t << 1], comp);
    void* b = sub_00000001435182F0((void*)((long long)mid - t * 24), mid, &mid[t], comp);
    void* c = sub_00000001435182F0((void*)((long long)last - (t << 1) * 24), (void*)((long long)last - t * 24), last, comp);
    return sub_00000001435182F0(pLocal3, b, c, comp);
}
