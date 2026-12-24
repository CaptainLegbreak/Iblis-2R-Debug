// Destroys the object (0x1411F98C0) and frees it through the allocator hook at 0x1428867E8, when there is one.

typedef void (*sub_00000001436CD4D0_Free)(void* pMemory);

void sub_00000001436CF1E0(void* pObject);   // 0x00000001436CF1E0
extern sub_00000001436CD4D0_Free g_0000000149ADA078;   // 0x0000000149ADA078

// 0x00000001436CD4D0
void sub_00000001436CD4D0(void* pObject)
{
    if (pObject)
    {
        sub_00000001436CF1E0(pObject);
        g_0000000149ADA078(pObject);
    }
}
