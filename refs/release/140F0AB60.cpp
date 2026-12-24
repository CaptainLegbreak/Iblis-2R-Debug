// Starting point from Iblis-2R, Release 0x14009C760 (another build of the same source): right about what the function does, not about Debug's exact form.
struct IAllocator_415AEB00;
struct AllocatorVtbl_14009C760 { void* slots[1]; void* (*Allocate)(IAllocator_415AEB00*,unsigned long long,unsigned long long); void* slots10[2]; void (*Free)(IAllocator_415AEB00*,void*); };
struct IAllocator_415AEB00 { AllocatorVtbl_14009C760* pVtbl; };
IAllocator_415AEB00* sub_00000001436E8960(); // 0x00000001436E8960
struct Element_14009C760 { unsigned int a; };
struct Array_000000014009C390 { Element_14009C760* pData; unsigned long long nCount; unsigned long long nCapacity:63; unsigned long long bNotOwned:1; };
// Reserves capacity for 4-byte elements, growing by half and retaining ownership of existing storage until copied.
// 0x0000000140F0AB60
void sub_0000000140F0AB60(Array_000000014009C390* pThis,unsigned long long nRequired) {
    if(nRequired>pThis->nCapacity) {
        unsigned long long nCapacity=(pThis->nCapacity>>1)+pThis->nCapacity;
        if(nCapacity<nRequired) nCapacity=nRequired;
        pThis->nCapacity=nCapacity;
        IAllocator_415AEB00* pAlloc=sub_00000001436E8960();
        void* (*pfnAlloc)(IAllocator_415AEB00*,unsigned long long,unsigned long long)=pAlloc->pVtbl->Allocate;
        Element_14009C760* pNew=(Element_14009C760*)pfnAlloc(pAlloc,nCapacity*4,16);
        Element_14009C760* pDest=pNew;
        for(Element_14009C760* pSrc=pThis->pData,*pEnd=pThis->pData+pThis->nCount;pSrc!=pEnd;++pSrc,++pDest) *pDest=*pSrc;
        if(!pThis->bNotOwned) {
            Element_14009C760* pOld=pThis->pData;
            IAllocator_415AEB00* pFreeAlloc=sub_00000001436E8960();
            pFreeAlloc->pVtbl->Free(pFreeAlloc,pOld);
        }
        pThis->pData=pNew;
        pThis->bNotOwned=0;
    }
}

