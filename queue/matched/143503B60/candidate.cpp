// Releases the object at 0x143559970 through 0x1411C9410 and clears the pointer.

void sub_0000000143661100(void* pObject);   // 0x0000000143661100
extern void* g_000000014B07BA60;   // 0x000000014B07BA60

// 0x0000000143503B60
void sub_0000000143503B60()
{
    sub_0000000143661100(g_000000014B07BA60);
    g_000000014B07BA60 = nullptr;
}
