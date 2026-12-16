#pragma once
// MESSAGE TARGET_RELATIVE PACKING

#include <stdint.h>

#define MAVLINK_MSG_ID_TARGET_RELATIVE 511


typedef struct __mavlink_target_relative_t {
 uint64_t time_usec; /*< [us] Timestamp (UNIX Epoch time or time since system boot). The receiving end can infer timestamp format (since 1.1.1970 or since system boot) by checking for the magnitude of the number.*/
 float x; /*< [m] X Position of the target in the observation frame*/
 float y; /*< [m] Y Position of the target in the observation frame*/
 float z; /*< [m] Z Position of the target in the observation frame*/
 float position_std[3]; /*< [m] Standard deviation of the target's position (x, y, z) in the observation frame. NaN if unknown.*/
 float vel[3]; /*< [m/s] Target's velocity minus the vehicle's velocity, both relative to the earth, rotated into the observation frame. When that frame rotates (MAV_FRAME_BODY_FRD or the sensor frame), this is not the rate of change of x, y, z. Relative also when frame is MAV_FRAME_LOCAL_NED. NaN for unknown components.*/
 float vel_std[3]; /*< [m/s] Standard deviation of the target's relative velocity (vel) in the observation frame. NaN if unknown.*/
 float yaw_std; /*< [rad] Standard deviation of the yaw of q_target after rotation to NED (the target's heading). NaN if unknown.*/
 float q_target[4]; /*<  Target's orientation as a quaternion rotating from the target's body frame (FRD) to the observation frame (w, x, y, z order, zero-rotation is 1, 0, 0, 0). Set to [0, 0, 0, 0] if unknown.*/
 float q_sensor[4]; /*<  Sensor's orientation as a quaternion rotating from the sensor frame to MAV_FRAME_LOCAL_OFFSET_NED (w, x, y, z order, zero-rotation is 1, 0, 0, 0). Set to [0, 0, 0, 0] if not used (frame then applies).*/
 uint8_t id; /*<  Target ID, unique within the sender (system and component). 0 if the sender only has one target. The receiver decides which TARGET_ABSOLUTE and TARGET_RELATIVE streams describe the same target.*/
 uint8_t frame; /*<  Observation frame, used when q_sensor is [0, 0, 0, 0]. Valid options are: MAV_FRAME_LOCAL_NED = 1, MAV_FRAME_LOCAL_OFFSET_NED = 7, MAV_FRAME_BODY_FRD = 12. If q_sensor is set, the observation frame is the sensor frame and this field is ignored: send 0 (meaning "not used" in this context).*/
 uint8_t type; /*<  Type of target*/
} mavlink_target_relative_t;

#define MAVLINK_MSG_ID_TARGET_RELATIVE_LEN 95
#define MAVLINK_MSG_ID_TARGET_RELATIVE_MIN_LEN 95
#define MAVLINK_MSG_ID_511_LEN 95
#define MAVLINK_MSG_ID_511_MIN_LEN 95

#define MAVLINK_MSG_ID_TARGET_RELATIVE_CRC 159
#define MAVLINK_MSG_ID_511_CRC 159

#define MAVLINK_MSG_TARGET_RELATIVE_FIELD_POSITION_STD_LEN 3
#define MAVLINK_MSG_TARGET_RELATIVE_FIELD_VEL_LEN 3
#define MAVLINK_MSG_TARGET_RELATIVE_FIELD_VEL_STD_LEN 3
#define MAVLINK_MSG_TARGET_RELATIVE_FIELD_Q_TARGET_LEN 4
#define MAVLINK_MSG_TARGET_RELATIVE_FIELD_Q_SENSOR_LEN 4

#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_TARGET_RELATIVE { \
    511, \
    "TARGET_RELATIVE", \
    13, \
    {  { "time_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_target_relative_t, time_usec) }, \
         { "id", NULL, MAVLINK_TYPE_UINT8_T, 0, 92, offsetof(mavlink_target_relative_t, id) }, \
         { "frame", NULL, MAVLINK_TYPE_UINT8_T, 0, 93, offsetof(mavlink_target_relative_t, frame) }, \
         { "x", NULL, MAVLINK_TYPE_FLOAT, 0, 8, offsetof(mavlink_target_relative_t, x) }, \
         { "y", NULL, MAVLINK_TYPE_FLOAT, 0, 12, offsetof(mavlink_target_relative_t, y) }, \
         { "z", NULL, MAVLINK_TYPE_FLOAT, 0, 16, offsetof(mavlink_target_relative_t, z) }, \
         { "position_std", NULL, MAVLINK_TYPE_FLOAT, 3, 20, offsetof(mavlink_target_relative_t, position_std) }, \
         { "vel", NULL, MAVLINK_TYPE_FLOAT, 3, 32, offsetof(mavlink_target_relative_t, vel) }, \
         { "vel_std", NULL, MAVLINK_TYPE_FLOAT, 3, 44, offsetof(mavlink_target_relative_t, vel_std) }, \
         { "yaw_std", NULL, MAVLINK_TYPE_FLOAT, 0, 56, offsetof(mavlink_target_relative_t, yaw_std) }, \
         { "q_target", NULL, MAVLINK_TYPE_FLOAT, 4, 60, offsetof(mavlink_target_relative_t, q_target) }, \
         { "q_sensor", NULL, MAVLINK_TYPE_FLOAT, 4, 76, offsetof(mavlink_target_relative_t, q_sensor) }, \
         { "type", NULL, MAVLINK_TYPE_UINT8_T, 0, 94, offsetof(mavlink_target_relative_t, type) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_TARGET_RELATIVE { \
    "TARGET_RELATIVE", \
    13, \
    {  { "time_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_target_relative_t, time_usec) }, \
         { "id", NULL, MAVLINK_TYPE_UINT8_T, 0, 92, offsetof(mavlink_target_relative_t, id) }, \
         { "frame", NULL, MAVLINK_TYPE_UINT8_T, 0, 93, offsetof(mavlink_target_relative_t, frame) }, \
         { "x", NULL, MAVLINK_TYPE_FLOAT, 0, 8, offsetof(mavlink_target_relative_t, x) }, \
         { "y", NULL, MAVLINK_TYPE_FLOAT, 0, 12, offsetof(mavlink_target_relative_t, y) }, \
         { "z", NULL, MAVLINK_TYPE_FLOAT, 0, 16, offsetof(mavlink_target_relative_t, z) }, \
         { "position_std", NULL, MAVLINK_TYPE_FLOAT, 3, 20, offsetof(mavlink_target_relative_t, position_std) }, \
         { "vel", NULL, MAVLINK_TYPE_FLOAT, 3, 32, offsetof(mavlink_target_relative_t, vel) }, \
         { "vel_std", NULL, MAVLINK_TYPE_FLOAT, 3, 44, offsetof(mavlink_target_relative_t, vel_std) }, \
         { "yaw_std", NULL, MAVLINK_TYPE_FLOAT, 0, 56, offsetof(mavlink_target_relative_t, yaw_std) }, \
         { "q_target", NULL, MAVLINK_TYPE_FLOAT, 4, 60, offsetof(mavlink_target_relative_t, q_target) }, \
         { "q_sensor", NULL, MAVLINK_TYPE_FLOAT, 4, 76, offsetof(mavlink_target_relative_t, q_sensor) }, \
         { "type", NULL, MAVLINK_TYPE_UINT8_T, 0, 94, offsetof(mavlink_target_relative_t, type) }, \
         } \
}
#endif

/**
 * @brief Pack a target_relative message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param time_usec [us] Timestamp (UNIX Epoch time or time since system boot). The receiving end can infer timestamp format (since 1.1.1970 or since system boot) by checking for the magnitude of the number.
 * @param id  Target ID, unique within the sender (system and component). 0 if the sender only has one target. The receiver decides which TARGET_ABSOLUTE and TARGET_RELATIVE streams describe the same target.
 * @param frame  Observation frame, used when q_sensor is [0, 0, 0, 0]. Valid options are: MAV_FRAME_LOCAL_NED = 1, MAV_FRAME_LOCAL_OFFSET_NED = 7, MAV_FRAME_BODY_FRD = 12. If q_sensor is set, the observation frame is the sensor frame and this field is ignored: send 0 (meaning "not used" in this context).
 * @param x [m] X Position of the target in the observation frame
 * @param y [m] Y Position of the target in the observation frame
 * @param z [m] Z Position of the target in the observation frame
 * @param position_std [m] Standard deviation of the target's position (x, y, z) in the observation frame. NaN if unknown.
 * @param vel [m/s] Target's velocity minus the vehicle's velocity, both relative to the earth, rotated into the observation frame. When that frame rotates (MAV_FRAME_BODY_FRD or the sensor frame), this is not the rate of change of x, y, z. Relative also when frame is MAV_FRAME_LOCAL_NED. NaN for unknown components.
 * @param vel_std [m/s] Standard deviation of the target's relative velocity (vel) in the observation frame. NaN if unknown.
 * @param yaw_std [rad] Standard deviation of the yaw of q_target after rotation to NED (the target's heading). NaN if unknown.
 * @param q_target  Target's orientation as a quaternion rotating from the target's body frame (FRD) to the observation frame (w, x, y, z order, zero-rotation is 1, 0, 0, 0). Set to [0, 0, 0, 0] if unknown.
 * @param q_sensor  Sensor's orientation as a quaternion rotating from the sensor frame to MAV_FRAME_LOCAL_OFFSET_NED (w, x, y, z order, zero-rotation is 1, 0, 0, 0). Set to [0, 0, 0, 0] if not used (frame then applies).
 * @param type  Type of target
 * @return length of the message in bytes (excluding serial stream start sign)
 */
MAVLINK_WIP
static inline uint16_t mavlink_msg_target_relative_pack(uint32_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               uint64_t time_usec, uint8_t id, uint8_t frame, float x, float y, float z, const float *position_std, const float *vel, const float *vel_std, float yaw_std, const float *q_target, const float *q_sensor, uint8_t type)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_TARGET_RELATIVE_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_float(buf, 8, x);
    _mav_put_float(buf, 12, y);
    _mav_put_float(buf, 16, z);
    _mav_put_float(buf, 56, yaw_std);
    _mav_put_uint8_t(buf, 92, id);
    _mav_put_uint8_t(buf, 93, frame);
    _mav_put_uint8_t(buf, 94, type);
    _mav_put_float_array(buf, 20, position_std, 3);
    _mav_put_float_array(buf, 32, vel, 3);
    _mav_put_float_array(buf, 44, vel_std, 3);
    _mav_put_float_array(buf, 60, q_target, 4);
    _mav_put_float_array(buf, 76, q_sensor, 4);
        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_TARGET_RELATIVE_LEN);
#else
    mavlink_target_relative_t packet;
    packet.time_usec = time_usec;
    packet.x = x;
    packet.y = y;
    packet.z = z;
    packet.yaw_std = yaw_std;
    packet.id = id;
    packet.frame = frame;
    packet.type = type;
    mav_array_memcpy(packet.position_std, position_std, sizeof(float)*3);
    mav_array_memcpy(packet.vel, vel, sizeof(float)*3);
    mav_array_memcpy(packet.vel_std, vel_std, sizeof(float)*3);
    mav_array_memcpy(packet.q_target, q_target, sizeof(float)*4);
    mav_array_memcpy(packet.q_sensor, q_sensor, sizeof(float)*4);
        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_TARGET_RELATIVE_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_TARGET_RELATIVE;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_TARGET_RELATIVE_MIN_LEN, MAVLINK_MSG_ID_TARGET_RELATIVE_LEN, MAVLINK_MSG_ID_TARGET_RELATIVE_CRC);
}

/**
 * @brief Pack a target_relative message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 *
 * @param time_usec [us] Timestamp (UNIX Epoch time or time since system boot). The receiving end can infer timestamp format (since 1.1.1970 or since system boot) by checking for the magnitude of the number.
 * @param id  Target ID, unique within the sender (system and component). 0 if the sender only has one target. The receiver decides which TARGET_ABSOLUTE and TARGET_RELATIVE streams describe the same target.
 * @param frame  Observation frame, used when q_sensor is [0, 0, 0, 0]. Valid options are: MAV_FRAME_LOCAL_NED = 1, MAV_FRAME_LOCAL_OFFSET_NED = 7, MAV_FRAME_BODY_FRD = 12. If q_sensor is set, the observation frame is the sensor frame and this field is ignored: send 0 (meaning "not used" in this context).
 * @param x [m] X Position of the target in the observation frame
 * @param y [m] Y Position of the target in the observation frame
 * @param z [m] Z Position of the target in the observation frame
 * @param position_std [m] Standard deviation of the target's position (x, y, z) in the observation frame. NaN if unknown.
 * @param vel [m/s] Target's velocity minus the vehicle's velocity, both relative to the earth, rotated into the observation frame. When that frame rotates (MAV_FRAME_BODY_FRD or the sensor frame), this is not the rate of change of x, y, z. Relative also when frame is MAV_FRAME_LOCAL_NED. NaN for unknown components.
 * @param vel_std [m/s] Standard deviation of the target's relative velocity (vel) in the observation frame. NaN if unknown.
 * @param yaw_std [rad] Standard deviation of the yaw of q_target after rotation to NED (the target's heading). NaN if unknown.
 * @param q_target  Target's orientation as a quaternion rotating from the target's body frame (FRD) to the observation frame (w, x, y, z order, zero-rotation is 1, 0, 0, 0). Set to [0, 0, 0, 0] if unknown.
 * @param q_sensor  Sensor's orientation as a quaternion rotating from the sensor frame to MAV_FRAME_LOCAL_OFFSET_NED (w, x, y, z order, zero-rotation is 1, 0, 0, 0). Set to [0, 0, 0, 0] if not used (frame then applies).
 * @param type  Type of target
 * @return length of the message in bytes (excluding serial stream start sign)
 */
MAVLINK_WIP
static inline uint16_t mavlink_msg_target_relative_pack_status(uint32_t system_id, uint8_t component_id, mavlink_status_t *_status, mavlink_message_t* msg,
                               uint64_t time_usec, uint8_t id, uint8_t frame, float x, float y, float z, const float *position_std, const float *vel, const float *vel_std, float yaw_std, const float *q_target, const float *q_sensor, uint8_t type)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_TARGET_RELATIVE_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_float(buf, 8, x);
    _mav_put_float(buf, 12, y);
    _mav_put_float(buf, 16, z);
    _mav_put_float(buf, 56, yaw_std);
    _mav_put_uint8_t(buf, 92, id);
    _mav_put_uint8_t(buf, 93, frame);
    _mav_put_uint8_t(buf, 94, type);
    _mav_put_float_array(buf, 20, position_std, 3);
    _mav_put_float_array(buf, 32, vel, 3);
    _mav_put_float_array(buf, 44, vel_std, 3);
    _mav_put_float_array(buf, 60, q_target, 4);
    _mav_put_float_array(buf, 76, q_sensor, 4);
        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_TARGET_RELATIVE_LEN);
#else
    mavlink_target_relative_t packet;
    packet.time_usec = time_usec;
    packet.x = x;
    packet.y = y;
    packet.z = z;
    packet.yaw_std = yaw_std;
    packet.id = id;
    packet.frame = frame;
    packet.type = type;
    mav_array_memcpy(packet.position_std, position_std, sizeof(float)*3);
    mav_array_memcpy(packet.vel, vel, sizeof(float)*3);
    mav_array_memcpy(packet.vel_std, vel_std, sizeof(float)*3);
    mav_array_memcpy(packet.q_target, q_target, sizeof(float)*4);
    mav_array_memcpy(packet.q_sensor, q_sensor, sizeof(float)*4);
        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_TARGET_RELATIVE_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_TARGET_RELATIVE;
#if MAVLINK_CRC_EXTRA
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_TARGET_RELATIVE_MIN_LEN, MAVLINK_MSG_ID_TARGET_RELATIVE_LEN, MAVLINK_MSG_ID_TARGET_RELATIVE_CRC);
#else
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_TARGET_RELATIVE_MIN_LEN, MAVLINK_MSG_ID_TARGET_RELATIVE_LEN, 0);
#endif
}

/**
 * @brief Pack a target_relative message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param time_usec [us] Timestamp (UNIX Epoch time or time since system boot). The receiving end can infer timestamp format (since 1.1.1970 or since system boot) by checking for the magnitude of the number.
 * @param id  Target ID, unique within the sender (system and component). 0 if the sender only has one target. The receiver decides which TARGET_ABSOLUTE and TARGET_RELATIVE streams describe the same target.
 * @param frame  Observation frame, used when q_sensor is [0, 0, 0, 0]. Valid options are: MAV_FRAME_LOCAL_NED = 1, MAV_FRAME_LOCAL_OFFSET_NED = 7, MAV_FRAME_BODY_FRD = 12. If q_sensor is set, the observation frame is the sensor frame and this field is ignored: send 0 (meaning "not used" in this context).
 * @param x [m] X Position of the target in the observation frame
 * @param y [m] Y Position of the target in the observation frame
 * @param z [m] Z Position of the target in the observation frame
 * @param position_std [m] Standard deviation of the target's position (x, y, z) in the observation frame. NaN if unknown.
 * @param vel [m/s] Target's velocity minus the vehicle's velocity, both relative to the earth, rotated into the observation frame. When that frame rotates (MAV_FRAME_BODY_FRD or the sensor frame), this is not the rate of change of x, y, z. Relative also when frame is MAV_FRAME_LOCAL_NED. NaN for unknown components.
 * @param vel_std [m/s] Standard deviation of the target's relative velocity (vel) in the observation frame. NaN if unknown.
 * @param yaw_std [rad] Standard deviation of the yaw of q_target after rotation to NED (the target's heading). NaN if unknown.
 * @param q_target  Target's orientation as a quaternion rotating from the target's body frame (FRD) to the observation frame (w, x, y, z order, zero-rotation is 1, 0, 0, 0). Set to [0, 0, 0, 0] if unknown.
 * @param q_sensor  Sensor's orientation as a quaternion rotating from the sensor frame to MAV_FRAME_LOCAL_OFFSET_NED (w, x, y, z order, zero-rotation is 1, 0, 0, 0). Set to [0, 0, 0, 0] if not used (frame then applies).
 * @param type  Type of target
 * @return length of the message in bytes (excluding serial stream start sign)
 */
MAVLINK_WIP
static inline uint16_t mavlink_msg_target_relative_pack_chan(uint32_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   uint64_t time_usec,uint8_t id,uint8_t frame,float x,float y,float z,const float *position_std,const float *vel,const float *vel_std,float yaw_std,const float *q_target,const float *q_sensor,uint8_t type)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_TARGET_RELATIVE_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_float(buf, 8, x);
    _mav_put_float(buf, 12, y);
    _mav_put_float(buf, 16, z);
    _mav_put_float(buf, 56, yaw_std);
    _mav_put_uint8_t(buf, 92, id);
    _mav_put_uint8_t(buf, 93, frame);
    _mav_put_uint8_t(buf, 94, type);
    _mav_put_float_array(buf, 20, position_std, 3);
    _mav_put_float_array(buf, 32, vel, 3);
    _mav_put_float_array(buf, 44, vel_std, 3);
    _mav_put_float_array(buf, 60, q_target, 4);
    _mav_put_float_array(buf, 76, q_sensor, 4);
        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_TARGET_RELATIVE_LEN);
#else
    mavlink_target_relative_t packet;
    packet.time_usec = time_usec;
    packet.x = x;
    packet.y = y;
    packet.z = z;
    packet.yaw_std = yaw_std;
    packet.id = id;
    packet.frame = frame;
    packet.type = type;
    mav_array_memcpy(packet.position_std, position_std, sizeof(float)*3);
    mav_array_memcpy(packet.vel, vel, sizeof(float)*3);
    mav_array_memcpy(packet.vel_std, vel_std, sizeof(float)*3);
    mav_array_memcpy(packet.q_target, q_target, sizeof(float)*4);
    mav_array_memcpy(packet.q_sensor, q_sensor, sizeof(float)*4);
        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_TARGET_RELATIVE_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_TARGET_RELATIVE;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_TARGET_RELATIVE_MIN_LEN, MAVLINK_MSG_ID_TARGET_RELATIVE_LEN, MAVLINK_MSG_ID_TARGET_RELATIVE_CRC);
}

/**
 * @brief Encode a target_relative struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param target_relative C-struct to read the message contents from
 */
MAVLINK_WIP
static inline uint16_t mavlink_msg_target_relative_encode(uint32_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_target_relative_t* target_relative)
{
    MAVLINK_DEPRECATED_CALL_BEGIN
    return mavlink_msg_target_relative_pack(system_id, component_id, msg, target_relative->time_usec, target_relative->id, target_relative->frame, target_relative->x, target_relative->y, target_relative->z, target_relative->position_std, target_relative->vel, target_relative->vel_std, target_relative->yaw_std, target_relative->q_target, target_relative->q_sensor, target_relative->type);
    MAVLINK_DEPRECATED_CALL_END
}

/**
 * @brief Encode a target_relative struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param target_relative C-struct to read the message contents from
 */
MAVLINK_WIP
static inline uint16_t mavlink_msg_target_relative_encode_chan(uint32_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_target_relative_t* target_relative)
{
    MAVLINK_DEPRECATED_CALL_BEGIN
    return mavlink_msg_target_relative_pack_chan(system_id, component_id, chan, msg, target_relative->time_usec, target_relative->id, target_relative->frame, target_relative->x, target_relative->y, target_relative->z, target_relative->position_std, target_relative->vel, target_relative->vel_std, target_relative->yaw_std, target_relative->q_target, target_relative->q_sensor, target_relative->type);
    MAVLINK_DEPRECATED_CALL_END
}

/**
 * @brief Encode a target_relative struct with provided status structure
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 * @param target_relative C-struct to read the message contents from
 */
MAVLINK_WIP
static inline uint16_t mavlink_msg_target_relative_encode_status(uint32_t system_id, uint8_t component_id, mavlink_status_t* _status, mavlink_message_t* msg, const mavlink_target_relative_t* target_relative)
{
    MAVLINK_DEPRECATED_CALL_BEGIN
    return mavlink_msg_target_relative_pack_status(system_id, component_id, _status, msg,  target_relative->time_usec, target_relative->id, target_relative->frame, target_relative->x, target_relative->y, target_relative->z, target_relative->position_std, target_relative->vel, target_relative->vel_std, target_relative->yaw_std, target_relative->q_target, target_relative->q_sensor, target_relative->type);
    MAVLINK_DEPRECATED_CALL_END
}

/**
 * @brief Send a target_relative message
 * @param chan MAVLink channel to send the message
 *
 * @param time_usec [us] Timestamp (UNIX Epoch time or time since system boot). The receiving end can infer timestamp format (since 1.1.1970 or since system boot) by checking for the magnitude of the number.
 * @param id  Target ID, unique within the sender (system and component). 0 if the sender only has one target. The receiver decides which TARGET_ABSOLUTE and TARGET_RELATIVE streams describe the same target.
 * @param frame  Observation frame, used when q_sensor is [0, 0, 0, 0]. Valid options are: MAV_FRAME_LOCAL_NED = 1, MAV_FRAME_LOCAL_OFFSET_NED = 7, MAV_FRAME_BODY_FRD = 12. If q_sensor is set, the observation frame is the sensor frame and this field is ignored: send 0 (meaning "not used" in this context).
 * @param x [m] X Position of the target in the observation frame
 * @param y [m] Y Position of the target in the observation frame
 * @param z [m] Z Position of the target in the observation frame
 * @param position_std [m] Standard deviation of the target's position (x, y, z) in the observation frame. NaN if unknown.
 * @param vel [m/s] Target's velocity minus the vehicle's velocity, both relative to the earth, rotated into the observation frame. When that frame rotates (MAV_FRAME_BODY_FRD or the sensor frame), this is not the rate of change of x, y, z. Relative also when frame is MAV_FRAME_LOCAL_NED. NaN for unknown components.
 * @param vel_std [m/s] Standard deviation of the target's relative velocity (vel) in the observation frame. NaN if unknown.
 * @param yaw_std [rad] Standard deviation of the yaw of q_target after rotation to NED (the target's heading). NaN if unknown.
 * @param q_target  Target's orientation as a quaternion rotating from the target's body frame (FRD) to the observation frame (w, x, y, z order, zero-rotation is 1, 0, 0, 0). Set to [0, 0, 0, 0] if unknown.
 * @param q_sensor  Sensor's orientation as a quaternion rotating from the sensor frame to MAV_FRAME_LOCAL_OFFSET_NED (w, x, y, z order, zero-rotation is 1, 0, 0, 0). Set to [0, 0, 0, 0] if not used (frame then applies).
 * @param type  Type of target
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

MAVLINK_WIP
static inline void mavlink_msg_target_relative_send(mavlink_channel_t chan, uint64_t time_usec, uint8_t id, uint8_t frame, float x, float y, float z, const float *position_std, const float *vel, const float *vel_std, float yaw_std, const float *q_target, const float *q_sensor, uint8_t type)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_TARGET_RELATIVE_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_float(buf, 8, x);
    _mav_put_float(buf, 12, y);
    _mav_put_float(buf, 16, z);
    _mav_put_float(buf, 56, yaw_std);
    _mav_put_uint8_t(buf, 92, id);
    _mav_put_uint8_t(buf, 93, frame);
    _mav_put_uint8_t(buf, 94, type);
    _mav_put_float_array(buf, 20, position_std, 3);
    _mav_put_float_array(buf, 32, vel, 3);
    _mav_put_float_array(buf, 44, vel_std, 3);
    _mav_put_float_array(buf, 60, q_target, 4);
    _mav_put_float_array(buf, 76, q_sensor, 4);
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TARGET_RELATIVE, buf, MAVLINK_MSG_ID_TARGET_RELATIVE_MIN_LEN, MAVLINK_MSG_ID_TARGET_RELATIVE_LEN, MAVLINK_MSG_ID_TARGET_RELATIVE_CRC);
#else
    mavlink_target_relative_t packet;
    packet.time_usec = time_usec;
    packet.x = x;
    packet.y = y;
    packet.z = z;
    packet.yaw_std = yaw_std;
    packet.id = id;
    packet.frame = frame;
    packet.type = type;
    mav_array_memcpy(packet.position_std, position_std, sizeof(float)*3);
    mav_array_memcpy(packet.vel, vel, sizeof(float)*3);
    mav_array_memcpy(packet.vel_std, vel_std, sizeof(float)*3);
    mav_array_memcpy(packet.q_target, q_target, sizeof(float)*4);
    mav_array_memcpy(packet.q_sensor, q_sensor, sizeof(float)*4);
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TARGET_RELATIVE, (const char *)&packet, MAVLINK_MSG_ID_TARGET_RELATIVE_MIN_LEN, MAVLINK_MSG_ID_TARGET_RELATIVE_LEN, MAVLINK_MSG_ID_TARGET_RELATIVE_CRC);
#endif
}

/**
 * @brief Send a target_relative message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
MAVLINK_WIP
static inline void mavlink_msg_target_relative_send_struct(mavlink_channel_t chan, const mavlink_target_relative_t* target_relative)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    MAVLINK_DEPRECATED_CALL_BEGIN
    mavlink_msg_target_relative_send(chan, target_relative->time_usec, target_relative->id, target_relative->frame, target_relative->x, target_relative->y, target_relative->z, target_relative->position_std, target_relative->vel, target_relative->vel_std, target_relative->yaw_std, target_relative->q_target, target_relative->q_sensor, target_relative->type);
    MAVLINK_DEPRECATED_CALL_END
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TARGET_RELATIVE, (const char *)target_relative, MAVLINK_MSG_ID_TARGET_RELATIVE_MIN_LEN, MAVLINK_MSG_ID_TARGET_RELATIVE_LEN, MAVLINK_MSG_ID_TARGET_RELATIVE_CRC);
#endif
}

#if MAVLINK_MSG_ID_TARGET_RELATIVE_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This variant of _send() can be used to save stack space by reusing
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
MAVLINK_WIP
static inline void mavlink_msg_target_relative_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  uint64_t time_usec, uint8_t id, uint8_t frame, float x, float y, float z, const float *position_std, const float *vel, const float *vel_std, float yaw_std, const float *q_target, const float *q_sensor, uint8_t type)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_float(buf, 8, x);
    _mav_put_float(buf, 12, y);
    _mav_put_float(buf, 16, z);
    _mav_put_float(buf, 56, yaw_std);
    _mav_put_uint8_t(buf, 92, id);
    _mav_put_uint8_t(buf, 93, frame);
    _mav_put_uint8_t(buf, 94, type);
    _mav_put_float_array(buf, 20, position_std, 3);
    _mav_put_float_array(buf, 32, vel, 3);
    _mav_put_float_array(buf, 44, vel_std, 3);
    _mav_put_float_array(buf, 60, q_target, 4);
    _mav_put_float_array(buf, 76, q_sensor, 4);
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TARGET_RELATIVE, buf, MAVLINK_MSG_ID_TARGET_RELATIVE_MIN_LEN, MAVLINK_MSG_ID_TARGET_RELATIVE_LEN, MAVLINK_MSG_ID_TARGET_RELATIVE_CRC);
#else
    mavlink_target_relative_t *packet = (mavlink_target_relative_t *)msgbuf;
    packet->time_usec = time_usec;
    packet->x = x;
    packet->y = y;
    packet->z = z;
    packet->yaw_std = yaw_std;
    packet->id = id;
    packet->frame = frame;
    packet->type = type;
    mav_array_memcpy(packet->position_std, position_std, sizeof(float)*3);
    mav_array_memcpy(packet->vel, vel, sizeof(float)*3);
    mav_array_memcpy(packet->vel_std, vel_std, sizeof(float)*3);
    mav_array_memcpy(packet->q_target, q_target, sizeof(float)*4);
    mav_array_memcpy(packet->q_sensor, q_sensor, sizeof(float)*4);
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_TARGET_RELATIVE, (const char *)packet, MAVLINK_MSG_ID_TARGET_RELATIVE_MIN_LEN, MAVLINK_MSG_ID_TARGET_RELATIVE_LEN, MAVLINK_MSG_ID_TARGET_RELATIVE_CRC);
#endif
}
#endif

#endif

// MESSAGE TARGET_RELATIVE UNPACKING


/**
 * @brief Get field time_usec from target_relative message
 *
 * @return [us] Timestamp (UNIX Epoch time or time since system boot). The receiving end can infer timestamp format (since 1.1.1970 or since system boot) by checking for the magnitude of the number.
 */
MAVLINK_WIP
static inline uint64_t mavlink_msg_target_relative_get_time_usec(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint64_t(msg,  0);
}

/**
 * @brief Get field id from target_relative message
 *
 * @return  Target ID, unique within the sender (system and component). 0 if the sender only has one target. The receiver decides which TARGET_ABSOLUTE and TARGET_RELATIVE streams describe the same target.
 */
MAVLINK_WIP
static inline uint8_t mavlink_msg_target_relative_get_id(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  92);
}

/**
 * @brief Get field frame from target_relative message
 *
 * @return  Observation frame, used when q_sensor is [0, 0, 0, 0]. Valid options are: MAV_FRAME_LOCAL_NED = 1, MAV_FRAME_LOCAL_OFFSET_NED = 7, MAV_FRAME_BODY_FRD = 12. If q_sensor is set, the observation frame is the sensor frame and this field is ignored: send 0 (meaning "not used" in this context).
 */
MAVLINK_WIP
static inline uint8_t mavlink_msg_target_relative_get_frame(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  93);
}

/**
 * @brief Get field x from target_relative message
 *
 * @return [m] X Position of the target in the observation frame
 */
MAVLINK_WIP
static inline float mavlink_msg_target_relative_get_x(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  8);
}

/**
 * @brief Get field y from target_relative message
 *
 * @return [m] Y Position of the target in the observation frame
 */
MAVLINK_WIP
static inline float mavlink_msg_target_relative_get_y(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  12);
}

/**
 * @brief Get field z from target_relative message
 *
 * @return [m] Z Position of the target in the observation frame
 */
MAVLINK_WIP
static inline float mavlink_msg_target_relative_get_z(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  16);
}

/**
 * @brief Get field position_std from target_relative message
 *
 * @return [m] Standard deviation of the target's position (x, y, z) in the observation frame. NaN if unknown.
 */
MAVLINK_WIP
static inline uint16_t mavlink_msg_target_relative_get_position_std(const mavlink_message_t* msg, float *position_std)
{
    return _MAV_RETURN_float_array(msg, position_std, 3,  20);
}

/**
 * @brief Get field vel from target_relative message
 *
 * @return [m/s] Target's velocity minus the vehicle's velocity, both relative to the earth, rotated into the observation frame. When that frame rotates (MAV_FRAME_BODY_FRD or the sensor frame), this is not the rate of change of x, y, z. Relative also when frame is MAV_FRAME_LOCAL_NED. NaN for unknown components.
 */
MAVLINK_WIP
static inline uint16_t mavlink_msg_target_relative_get_vel(const mavlink_message_t* msg, float *vel)
{
    return _MAV_RETURN_float_array(msg, vel, 3,  32);
}

/**
 * @brief Get field vel_std from target_relative message
 *
 * @return [m/s] Standard deviation of the target's relative velocity (vel) in the observation frame. NaN if unknown.
 */
MAVLINK_WIP
static inline uint16_t mavlink_msg_target_relative_get_vel_std(const mavlink_message_t* msg, float *vel_std)
{
    return _MAV_RETURN_float_array(msg, vel_std, 3,  44);
}

/**
 * @brief Get field yaw_std from target_relative message
 *
 * @return [rad] Standard deviation of the yaw of q_target after rotation to NED (the target's heading). NaN if unknown.
 */
MAVLINK_WIP
static inline float mavlink_msg_target_relative_get_yaw_std(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  56);
}

/**
 * @brief Get field q_target from target_relative message
 *
 * @return  Target's orientation as a quaternion rotating from the target's body frame (FRD) to the observation frame (w, x, y, z order, zero-rotation is 1, 0, 0, 0). Set to [0, 0, 0, 0] if unknown.
 */
MAVLINK_WIP
static inline uint16_t mavlink_msg_target_relative_get_q_target(const mavlink_message_t* msg, float *q_target)
{
    return _MAV_RETURN_float_array(msg, q_target, 4,  60);
}

/**
 * @brief Get field q_sensor from target_relative message
 *
 * @return  Sensor's orientation as a quaternion rotating from the sensor frame to MAV_FRAME_LOCAL_OFFSET_NED (w, x, y, z order, zero-rotation is 1, 0, 0, 0). Set to [0, 0, 0, 0] if not used (frame then applies).
 */
MAVLINK_WIP
static inline uint16_t mavlink_msg_target_relative_get_q_sensor(const mavlink_message_t* msg, float *q_sensor)
{
    return _MAV_RETURN_float_array(msg, q_sensor, 4,  76);
}

/**
 * @brief Get field type from target_relative message
 *
 * @return  Type of target
 */
MAVLINK_WIP
static inline uint8_t mavlink_msg_target_relative_get_type(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  94);
}

/**
 * @brief Decode a target_relative message into a struct
 *
 * @param msg The message to decode
 * @param target_relative C-struct to decode the message contents into
 */
MAVLINK_WIP
static inline void mavlink_msg_target_relative_decode(const mavlink_message_t* msg, mavlink_target_relative_t* target_relative)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    MAVLINK_DEPRECATED_CALL_BEGIN
    target_relative->time_usec = mavlink_msg_target_relative_get_time_usec(msg);
    target_relative->x = mavlink_msg_target_relative_get_x(msg);
    target_relative->y = mavlink_msg_target_relative_get_y(msg);
    target_relative->z = mavlink_msg_target_relative_get_z(msg);
    mavlink_msg_target_relative_get_position_std(msg, target_relative->position_std);
    mavlink_msg_target_relative_get_vel(msg, target_relative->vel);
    mavlink_msg_target_relative_get_vel_std(msg, target_relative->vel_std);
    target_relative->yaw_std = mavlink_msg_target_relative_get_yaw_std(msg);
    mavlink_msg_target_relative_get_q_target(msg, target_relative->q_target);
    mavlink_msg_target_relative_get_q_sensor(msg, target_relative->q_sensor);
    target_relative->id = mavlink_msg_target_relative_get_id(msg);
    target_relative->frame = mavlink_msg_target_relative_get_frame(msg);
    target_relative->type = mavlink_msg_target_relative_get_type(msg);
    MAVLINK_DEPRECATED_CALL_END

#else
    uint8_t len = msg->len < MAVLINK_MSG_ID_TARGET_RELATIVE_LEN ? msg->len : MAVLINK_MSG_ID_TARGET_RELATIVE_LEN;
    memset(target_relative, 0, MAVLINK_MSG_ID_TARGET_RELATIVE_LEN);
    memcpy(target_relative, _MAV_PAYLOAD(msg), len);
#endif
}
