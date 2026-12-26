// iblis: lang:c
// vp9_receive_compressed_data of libvpx's vp9_decoder.c; the structures hold only the members it uses.
#include <assert.h>
#include <setjmp.h>
#include <stdint.h>
#include <stddef.h>

int _setjmp(jmp_buf buf);   // 0x0000000145B4AA10
void _wassert(const wchar_t* message, const wchar_t* file, unsigned line);   // 0x0000000143A72220

#define REF_FRAMES 8
#define INVALID_IDX -1
#define VPX_CODEC_OK 0
#define VPX_CODEC_MEM_ERROR 2

struct vpx_internal_error_info
{
    int error_code;                     // 0x00
    int has_detail;                     // 0x04
    char detail[80];                    // 0x08
    int setjmp;                         // 0x58
    jmp_buf jmp;                        // 0x60
};
typedef struct yv12_buffer_config
{
    char _unk0x00[0x88];
    int corrupted;                      // 0x88
} YV12_BUFFER_CONFIG;
typedef struct RefBuffer
{
    int idx;                            // 0x00
    YV12_BUFFER_CONFIG* buf;            // 0x08
    char _unk0x10[0x60];
} RefBuffer;
typedef struct VPxWorker
{
    char _unk0x00[0x18];
    void* data1;                        // 0x18
    char _unk0x20[0x10];
} VPxWorker;
typedef struct
{
    void (*init)(VPxWorker* const worker);
    int (*reset)(VPxWorker* const worker);
    int (*sync)(VPxWorker* const worker);
} VPxWorkerInterface;
typedef struct FrameWorkerData
{
    char _unk0x00[0x78];
    int frame_context_ready;            // 0x78
    int frame_decoded;                  // 0x7C
} FrameWorkerData;
typedef struct
{
    int ref_count;                      // 0x00
    char _unk0x04[0x14];
    char raw_frame_buffer[0xA8];        // 0x18
    VPxWorker* frame_worker_owner;      // 0xC0
    int row;                            // 0xC8
    int col;                            // 0xCC
} RefCntBuffer;
typedef int (*vpx_release_frame_buffer_cb_fn_t)(void* priv, void* fb);
typedef struct BufferPool
{
    char _unk0x00[0x28];
    void* cb_priv;                      // 0x28
    void* get_fb_cb;                    // 0x30
    vpx_release_frame_buffer_cb_fn_t release_fb_cb;  // 0x38
    RefCntBuffer frame_bufs[12];        // 0x40
} BufferPool;
typedef struct VP9Common
{
    struct vpx_internal_error_info error;  // 0x0000
    char _unk0x160[0x8];
    int width;                          // 0x0168
    int height;                         // 0x016C
    char _unk0x170[0x8];
    int last_width;                     // 0x0178
    int last_height;                    // 0x017C
    char _unk0x180[0x10];
    RefCntBuffer* prev_frame;           // 0x0190
    RefCntBuffer* cur_frame;            // 0x0198
    int ref_frame_map[REF_FRAMES];      // 0x01A0
    char _unk0x1C0[0x20];
    RefBuffer frame_refs[3];            // 0x01E0
    int new_fb_idx;                     // 0x0330
    char _unk0x334[0x8];
    int show_frame;                     // 0x033C
    int last_show_frame;                // 0x0340
    int show_existing_frame;            // 0x0344
    char _unk0x348[0xDA0];
    uint8_t seg_enabled;                // 0x10E8
    char _unk0x10E9[0x343B];
    unsigned int current_video_frame;   // 0x4524
    char _unk0x4528[0x50];
    BufferPool* buffer_pool;            // 0x4578
    char _unk0x4580[0x20];
} VP9_COMMON;
typedef struct VP9Decoder
{
    char _unk0x0000[0x270];
    VP9_COMMON common;                  // 0x0270
    int ready_for_new_data;             // 0x4810
    int refresh_frame_flags;            // 0x4814
    int frame_parallel_decode;          // 0x4818
    RefCntBuffer* cur_buf;              // 0x4820
    VPxWorker* frame_worker_owner;      // 0x4828
    VPxWorker lf_worker;                // 0x4830
    VPxWorker* tile_workers;            // 0x4860
    char _unk0x4868[0x608];
    int num_tile_workers;               // 0x4E70
    char _unk0x4E74[0x50];
    int hold_ref_buf;                   // 0x4EC4
} VP9Decoder;

void vpx_clear_system_state();   // 0x00000001401FA900
// iblis: differs the names and types here are placeholders
void vpx_internal_error(struct vpx_internal_error_info* info, int error, const char* fmt, ...);   // 0x00000001442AECE0
// iblis: differs the names and types here are placeholders
const VPxWorkerInterface* vpx_get_worker_interface();   // 0x00000001442C05F0
// iblis: differs the names and types here are placeholders
void vp9_swap_current_and_last_seg_map(VP9_COMMON* cm);   // 0x00000001442C1320
// iblis: differs the names and types here are placeholders
void lock_buffer_pool(BufferPool* const pool);   // 0x00000001442C1410
// iblis: differs the names and types here are placeholders
void unlock_buffer_pool(BufferPool* const pool);   // 0x00000001442C1440
// iblis: differs the names and types here are placeholders
void vp9_decode_frame(VP9Decoder* pbi, const uint8_t* data, const uint8_t* data_end, const uint8_t** p_data_end);   // 0x00000001442C29C0
// iblis: differs the names and types here are placeholders
void vp9_frameworker_lock_stats(VPxWorker* const worker);   // 0x00000001442CD440
// iblis: differs the names and types here are placeholders
void vp9_frameworker_unlock_stats(VPxWorker* const worker);   // 0x00000001442CD480
// iblis: differs the names and types here are placeholders
void vp9_frameworker_signal_stats(VPxWorker* const worker);   // 0x00000001442CD4C0
// iblis: differs the names and types here are placeholders
int get_free_fb(VP9_COMMON* cm);   // 0x00000001442CDD50
// iblis: differs the names and types here are placeholders
void decrease_ref_count(int idx, RefCntBuffer* const frame_bufs, BufferPool* const pool);   // 0x00000001442CEDB0
// iblis: differs the names and types here are placeholders
void swap_frame_buffers(VP9Decoder* pbi);   // 0x00000001442CF0F0
// iblis: differs the names and types here are placeholders

// 0x00000001442CDE00
int vp9_receive_compressed_data(VP9Decoder* pbi, size_t size, const uint8_t** psource)
{
    VP9_COMMON* volatile const cm = &pbi->common;
    BufferPool* volatile const pool = cm->buffer_pool;
    RefCntBuffer* volatile const frame_bufs = cm->buffer_pool->frame_bufs;
    const uint8_t* source = *psource;
    int retcode = 0;
    cm->error.error_code = VPX_CODEC_OK;

    if (size == 0)
    {
        // This is used to signal that we are missing frames.
        // We do not know if the missing frame(s) was supposed to update
        // any of the reference buffers, but we act conservative and
        // mark only the last buffer as corrupted.
        if (cm->frame_refs[0].idx > 0)
        {
#line 287 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\decoder\\vp9_decoder.c"
            assert(cm->frame_refs[0].buf != NULL);
            cm->frame_refs[0].buf->corrupted = 1;
        }
    }

    pbi->ready_for_new_data = 0;

    // Check if the previous frame was displayed.  If yes, update all ref MV's
    if (!pbi->frame_parallel_decode && cm->new_fb_idx >= 0 && frame_bufs[cm->new_fb_idx].ref_count == 0)
        pool->release_fb_cb(pool->cb_priv, &frame_bufs[cm->new_fb_idx].raw_frame_buffer);

    // Find a free frame buffer. Return error if can not find any.
    cm->new_fb_idx = get_free_fb(cm);
    if (cm->new_fb_idx == INVALID_IDX)
    {
        vpx_internal_error(&cm->error, VPX_CODEC_MEM_ERROR, "Unable to find free frame buffer");
        return cm->error.error_code;
    }

    // Assign a MV array to the frame buffer.
    cm->cur_frame = &pool->frame_bufs[cm->new_fb_idx];

    pbi->hold_ref_buf = 0;
    if (pbi->frame_parallel_decode)
    {
        VPxWorker* const worker = pbi->frame_worker_owner;
        vp9_frameworker_lock_stats(worker);
        frame_bufs[cm->new_fb_idx].frame_worker_owner = worker;
        // Reset decoding progress.
        pbi->cur_buf = &frame_bufs[cm->new_fb_idx];
        pbi->cur_buf->row = -1;
        pbi->cur_buf->col = -1;
        vp9_frameworker_unlock_stats(worker);
    }
    else
    {
        pbi->cur_buf = &frame_bufs[cm->new_fb_idx];
    }

    if (setjmp(cm->error.jmp))
    {
        const VPxWorkerInterface* const winterface = vpx_get_worker_interface();
        int i;

        cm->error.setjmp = 0;
        pbi->ready_for_new_data = 1;

        // Synchronize all threads immediately as a subsequent decode call may
        // cause a resize invalidating some allocations.
        winterface->sync(&pbi->lf_worker);
        for (i = 0; i < pbi->num_tile_workers; ++i)
        {
            winterface->sync(&pbi->tile_workers[i]);
        }

        lock_buffer_pool(pool);
        // Release all the reference buffers if worker thread is holding them.
        if (pbi->hold_ref_buf == 1)
        {
            int ref_index = 0, mask;
            for (mask = pbi->refresh_frame_flags; mask; mask >>= 1)
            {
                const int old_idx = cm->ref_frame_map[ref_index];
                // Current thread releases the holding of reference frame.
                decrease_ref_count(old_idx, frame_bufs, pool);

                // Release the reference frame in reference map.
                if (mask & 1)
                    decrease_ref_count(old_idx, frame_bufs, pool);
                ++ref_index;
            }

            // Current thread releases the holding of reference frame.
            for (; ref_index < REF_FRAMES && !cm->show_existing_frame; ++ref_index)
            {
                const int old_idx = cm->ref_frame_map[ref_index];
                decrease_ref_count(old_idx, frame_bufs, pool);
            }
            pbi->hold_ref_buf = 0;
        }
        // Release current frame.
        decrease_ref_count(cm->new_fb_idx, frame_bufs, pool);
        unlock_buffer_pool(pool);

        vpx_clear_system_state();
        return -1;
    }

    cm->error.setjmp = 1;
    vp9_decode_frame(pbi, source, source + size, psource);

    swap_frame_buffers(pbi);

    vpx_clear_system_state();

    if (!cm->show_existing_frame)
    {
        cm->last_show_frame = cm->show_frame;
        cm->prev_frame = cm->cur_frame;
        if (cm->seg_enabled && !pbi->frame_parallel_decode)
            vp9_swap_current_and_last_seg_map(cm);
    }

    // Update progress in frame parallel decode.
    if (pbi->frame_parallel_decode)
    {
        // Need to lock the mutex here as another thread may
        // be accessing this buffer for this frame.
        VPxWorker* const worker = pbi->frame_worker_owner;
        FrameWorkerData* const frame_worker_data = worker->data1;
        vp9_frameworker_lock_stats(worker);

        if (cm->show_frame)
        {
            cm->current_video_frame++;
        }
        frame_worker_data->frame_decoded = 1;
        frame_worker_data->frame_context_ready = 1;
        vp9_frameworker_signal_stats(worker);
        vp9_frameworker_unlock_stats(worker);
    }
    else
    {
        cm->last_width = cm->width;
        cm->last_height = cm->height;
        if (cm->show_frame)
        {
            cm->current_video_frame++;
        }
    }

    cm->error.setjmp = 0;
    return retcode;
}
