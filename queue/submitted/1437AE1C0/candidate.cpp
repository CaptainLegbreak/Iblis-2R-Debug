// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AE1C0;
struct Object_1437AE1C0
{
    char _unk0x00[0x620];
    unsigned char n620;                     // 0x620
};

void sub_00000001403D4E20(void*);   // 0x00000001403D4E20
void* sub_00000001419F6840(void*);   // 0x00000001419F6840
void sub_00000001419F7AB0(void*, void*);   // 0x00000001419F7AB0
bool sub_00000001437AE2F0(void*, void*, void*, unsigned char);   // 0x00000001437AE2F0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001437AE1C0
bool sub_00000001437AE1C0(Object_1437AE1C0** watcher_, void* allocator, void* path, void* callback, unsigned char recursive)
{
    if (sub_00000001437AE2F0(watcher_, allocator, path, recursive))
    {
        Object_1437AE1C0* watcher = *watcher_;
        sub_00000001419F7AB0(&watcher->n620, sub_00000001419F6840(callback));
        bool bLocal2 = true;
        sub_00000001403D4E20(callback);
        return bLocal2;
    }
    bool bLocal3 = false;
    sub_00000001403D4E20(callback);
    return bLocal3;
}
