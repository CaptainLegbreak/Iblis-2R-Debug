// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AE820;
struct Object_1437AE820
{
    char _unk0x00[0x620];
    unsigned char n620;                     // 0x620
    char _unk0x621[0x2F];
    unsigned char n650;                     // 0x650
    unsigned char n651;                     // 0x651
};

void sub_00000001403D4E20(void*);   // 0x00000001403D4E20
void* sub_00000001419F6840(void*);   // 0x00000001419F6840
void sub_00000001419F7AB0(void*, void*);   // 0x00000001419F7AB0
int sub_00000001437AE5B0(void*, void*);   // 0x00000001437AE5B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437AE820(Object_1437AE820*);   // 0x00000001437AE820
void* sub_00000001437AF870(void*, void*);   // 0x00000001437AF870
bool sub_00000001437AF8A0(void*);   // 0x00000001437AF8A0
int bcInternalResult(int);   // 0x00000001437C57A0

// 0x00000001437AEF70
int sub_00000001437AEF70(Object_1437AE820** watcher_, void* callback, void* timeout)
{
    Object_1437AE820* watcher = *watcher_;
    if (!watcher)
    {
        int nLocal2 = bcInternalResult(2);
        int nLocal3 = nLocal2;
        sub_00000001403D4E20(callback);
        return nLocal3;
    }
    if (sub_00000001437AF8A0(&watcher->n620))
    {
        int nLocal4 = bcInternalResult(2);
        int nLocal5 = nLocal4;
        sub_00000001403D4E20(callback);
        return nLocal5;
    }
    sub_00000001419F7AB0(&watcher->n620, sub_00000001419F6840(callback));
    watcher->n651 = 1;
    int result = sub_00000001437AE5B0(watcher, timeout);
    watcher->n651 = 0;
    sub_00000001437AF870(&watcher->n620, nullptr);
    if (watcher->n650)
        sub_00000001437AE820(watcher);
    int nLocal7 = result;
    sub_00000001403D4E20(callback);
    return nLocal7;
}
