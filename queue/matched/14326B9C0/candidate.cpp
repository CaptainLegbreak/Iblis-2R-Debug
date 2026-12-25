#include "FreeType/cmap14rec.h"
#define ft_mem_realloc ft_mem_realloc_unused
#include "FreeType/ftrealloc.h"
#undef ft_mem_realloc
void* ft_mem_realloc(FT_Memory memory, FT_Long item_size, FT_Long cur_count, FT_Long new_count, void* block, FT_Error* p_error);   // 0x00000001431FCEA0
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
#define FT_RENEW_ARRAY(ptr, curcnt, newcnt) FT_MEM_SET_ERROR((ptr) = (decltype(ptr))ft_mem_realloc(memory, sizeof(*(ptr)), (FT_Long)(curcnt), (FT_Long)(newcnt), (ptr), &error))

// FreeType tt_cmap14_ensure (ttcmap.c)
// 0x000000014326B9C0
FT_Error sub_000000014326B9C0(TT_CMap14 cmap, FT_UInt32 num_results, FT_Memory memory)
{
    FT_UInt32 old_max = cmap->max_results;
    FT_Error error = 0;

    if (num_results > cmap->max_results)
    {
        cmap->memory = memory;

        if (FT_RENEW_ARRAY(cmap->results, old_max, num_results))
            return error;

        cmap->max_results = num_results;
    }

    return error;
}
