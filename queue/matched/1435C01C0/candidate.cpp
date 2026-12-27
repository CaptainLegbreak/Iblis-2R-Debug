// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435C01C0;
struct Object_1435C01C0;
struct Object_1435C01C0;
struct Object_1435C01C0;
struct Object_1435C01C0;
struct Object_1435C01C0
{
    void* _unk0x00[2];
};

void* sub_00000001435BFAE0(void*, void*, void*, Object_1435C01C0);   // 0x00000001435BFAE0

// 0x00000001435C01C0
void sub_00000001435C01C0(void* first, void* last, void* comp)
{
    void* mid = (int*)first + (((long long)((char*)last - (char*)first) >> 2) / 2);
    last = (char*)last - 4;
    unsigned long long t = (((long long)((char*)last - (char*)first) >> 2) + 1) / 8;
    void* pLocal4 = sub_00000001435BFAE0(first, (int*)first + (t), (int*)first + (t * 2), *(Object_1435C01C0*)comp);
    void* b = sub_00000001435BFAE0((char*)mid - (t << 2), mid, (int*)mid + (t), *(Object_1435C01C0*)comp);
    void* pLocal8 = sub_00000001435BFAE0((char*)last - (t << 1 << 2), (char*)last - (t << 2), last, *(Object_1435C01C0*)comp);
    sub_00000001435BFAE0(pLocal4, b, pLocal8, *(Object_1435C01C0*)comp);
}
