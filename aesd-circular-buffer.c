#include "aesd-circular-buffer.h"

void aesd_circular_buffer_init(struct aesd_circular_buffer *buffer)
{
    uint8_t i;

    for(i = 0; i < AESDCHAR_MAX_WRITE_OPERATIONS_SUPPORTED; i++)
    {
        buffer->entry[i].buffptr = NULL;
        buffer->entry[i].size = 0;
    }

    buffer->in_offs = 0;
    buffer->out_offs = 0;
    buffer->full = false;
}