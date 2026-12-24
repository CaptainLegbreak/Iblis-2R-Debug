// Starting point from Iblis-2R, Release 0x140ABBC20 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000143561A50_Item { virtual void Destroy(int nFlags); };
struct sub_0000000143561A50_Alloc { virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void Free(void* p); };
sub_0000000143561A50_Alloc* sub_0000000143537330();   // 0x0000000143537330
struct sub_0000000143561A50_Obj { void* pVtbl; sub_0000000143561A50_Item* pItem; char pad[0x42C]; bool bActive; };

// 0x0000000143561A50
void sub_0000000143561A50(sub_0000000143561A50_Obj* pThis)
{
    sub_0000000143561A50_Item* pItem = pThis->pItem;
    pThis->bActive = false;
    sub_0000000143561A50_Alloc* pAlloc = sub_0000000143537330();
    if (pItem)
    {
        pItem->Destroy(0);
        pAlloc->Free(pItem);
    }
    pThis->pItem = 0;
}
