// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435C2B30;
struct Object_1435C2B30;
struct Object_1435C2B30
{
    void* _unk0x00[2];
};

void sub_00000001435BD6D0(void*, void*, void*, void*);   // 0x00000001435BD6D0

// 0x00000001435C2B30
void sub_00000001435C2B30(void* first, void* last, void* comp)
{
    Object_1435C2B30 tLocal1;
    tLocal1 = *(Object_1435C2B30*)comp;
    sub_00000001435BD6D0(first, last, (void*)((long long)((char*)last - (char*)first) >> 2), &tLocal1);
}
