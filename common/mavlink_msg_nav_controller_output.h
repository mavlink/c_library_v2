#pragma once
// MESSAGE NAV_CONTROLLER_OUTPUT PACKING

#include <stdint.h>

#define MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT 62

MAVPACKED(
typedef struct __mavlink_nav_controller_output_t {
 float nav_roll; /*< [deg] Current desired roll*/
 float nav_pitch; /*< [deg] Current desired pitch*/
 float alt_error; /*< [m] Current altitude error: altitude setpoint minus current altitude (positive when the vehicle is below its altitude setpoint).*/
 float aspd_error; /*<  Current airspeed error: senders differ in units (m/s or cm/s), sign and speed type. Kept for receivers that predate speed_error. If NAV_CONTROLLER_SETPOINT_FLAGS_NAV_SPEED_VALID is set, receivers should ignore this field and use speed_error.*/
 float xtrack_error; /*< [m] Current crosstrack error on x-y plane*/
 int16_t nav_bearing; /*< [deg] Desired heading or course: senders differ in which, and in range (-180..180 or 0..360). Kept for receivers that predate nav_heading and nav_course. If NAV_CONTROLLER_SETPOINT_FLAGS_NAV_HEADING_VALID or NAV_CONTROLLER_SETPOINT_FLAGS_NAV_COURSE_VALID is set, receivers should ignore this field and use nav_heading and/or nav_course, as their flags indicate.*/
 int16_t target_bearing; /*< [deg] Bearing to current waypoint/target*/
 uint16_t wp_dist; /*< [m] Distance to active waypoint*/
 uint8_t setpoint_flags; /*<  Flags indicating which fields contain valid data and are being controlled in the indicated way.*/
 uint8_t speed_type; /*<  Type of speed in nav_speed.*/
 uint16_t nav_heading; /*< [cdeg] Current desired heading (direction the vehicle is pointing) in compass units (0=true north). Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_HEADING_VALID in setpoint_flags if this contains valid data (if not, set field to 0).*/
 float nav_alt; /*< [m] Current altitude setpoint, i.e. the value alt_error is measured against (nav_alt = current altitude + alt_error). This is MSL, or altitude above terrain if NAV_CONTROLLER_SETPOINT_FLAGS_ALTITUDE_ABOVE_TERRAIN is set. This is an intermediate setpoint that may be rate-limited or ramped, not the final target altitude of the waypoint or command. Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_ALT_VALID in setpoint_flags if this contains valid data (if not, set field to 0).*/
 float nav_speed; /*< [m/s] Current speed setpoint, of the type given in speed_type. This is an intermediate setpoint that may be rate-limited or ramped, not the final commanded or cruise speed. Negative values indicate reversing. Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_SPEED_VALID in setpoint_flags if this contains valid data (if not, set field to 0).*/
 uint16_t nav_course; /*< [cdeg] Current desired course over ground (direction of travel) in compass units (0=true north). Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_COURSE_VALID in setpoint_flags if this contains valid data (if not, set field to 0).*/
 float speed_error; /*< [m/s] Current speed error: the speed setpoint (nav_speed) minus the current speed, of the type given in speed_type (nav_speed and the current speed are negative when reversing; positive when more forward speed is desired). Valid when NAV_CONTROLLER_SETPOINT_FLAGS_NAV_SPEED_VALID is set (if not, set field to 0); NaN if the current speed is unknown.*/
}) mavlink_nav_controller_output_t;

#define MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN 44
#define MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_MIN_LEN 26
#define MAVLINK_MSG_ID_62_LEN 44
#define MAVLINK_MSG_ID_62_MIN_LEN 26

#define MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_CRC 183
#define MAVLINK_MSG_ID_62_CRC 183



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_NAV_CONTROLLER_OUTPUT { \
    62, \
    "NAV_CONTROLLER_OUTPUT", \
    15, \
    {  { "nav_roll", NULL, MAVLINK_TYPE_FLOAT, 0, 0, offsetof(mavlink_nav_controller_output_t, nav_roll) }, \
         { "nav_pitch", NULL, MAVLINK_TYPE_FLOAT, 0, 4, offsetof(mavlink_nav_controller_output_t, nav_pitch) }, \
         { "nav_bearing", NULL, MAVLINK_TYPE_INT16_T, 0, 20, offsetof(mavlink_nav_controller_output_t, nav_bearing) }, \
         { "target_bearing", NULL, MAVLINK_TYPE_INT16_T, 0, 22, offsetof(mavlink_nav_controller_output_t, target_bearing) }, \
         { "wp_dist", NULL, MAVLINK_TYPE_UINT16_T, 0, 24, offsetof(mavlink_nav_controller_output_t, wp_dist) }, \
         { "alt_error", NULL, MAVLINK_TYPE_FLOAT, 0, 8, offsetof(mavlink_nav_controller_output_t, alt_error) }, \
         { "aspd_error", NULL, MAVLINK_TYPE_FLOAT, 0, 12, offsetof(mavlink_nav_controller_output_t, aspd_error) }, \
         { "xtrack_error", NULL, MAVLINK_TYPE_FLOAT, 0, 16, offsetof(mavlink_nav_controller_output_t, xtrack_error) }, \
         { "setpoint_flags", NULL, MAVLINK_TYPE_UINT8_T, 0, 26, offsetof(mavlink_nav_controller_output_t, setpoint_flags) }, \
         { "speed_type", NULL, MAVLINK_TYPE_UINT8_T, 0, 27, offsetof(mavlink_nav_controller_output_t, speed_type) }, \
         { "nav_heading", NULL, MAVLINK_TYPE_UINT16_T, 0, 28, offsetof(mavlink_nav_controller_output_t, nav_heading) }, \
         { "nav_alt", NULL, MAVLINK_TYPE_FLOAT, 0, 30, offsetof(mavlink_nav_controller_output_t, nav_alt) }, \
         { "nav_speed", NULL, MAVLINK_TYPE_FLOAT, 0, 34, offsetof(mavlink_nav_controller_output_t, nav_speed) }, \
         { "nav_course", NULL, MAVLINK_TYPE_UINT16_T, 0, 38, offsetof(mavlink_nav_controller_output_t, nav_course) }, \
         { "speed_error", NULL, MAVLINK_TYPE_FLOAT, 0, 40, offsetof(mavlink_nav_controller_output_t, speed_error) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_NAV_CONTROLLER_OUTPUT { \
    "NAV_CONTROLLER_OUTPUT", \
    15, \
    {  { "nav_roll", NULL, MAVLINK_TYPE_FLOAT, 0, 0, offsetof(mavlink_nav_controller_output_t, nav_roll) }, \
         { "nav_pitch", NULL, MAVLINK_TYPE_FLOAT, 0, 4, offsetof(mavlink_nav_controller_output_t, nav_pitch) }, \
         { "nav_bearing", NULL, MAVLINK_TYPE_INT16_T, 0, 20, offsetof(mavlink_nav_controller_output_t, nav_bearing) }, \
         { "target_bearing", NULL, MAVLINK_TYPE_INT16_T, 0, 22, offsetof(mavlink_nav_controller_output_t, target_bearing) }, \
         { "wp_dist", NULL, MAVLINK_TYPE_UINT16_T, 0, 24, offsetof(mavlink_nav_controller_output_t, wp_dist) }, \
         { "alt_error", NULL, MAVLINK_TYPE_FLOAT, 0, 8, offsetof(mavlink_nav_controller_output_t, alt_error) }, \
         { "aspd_error", NULL, MAVLINK_TYPE_FLOAT, 0, 12, offsetof(mavlink_nav_controller_output_t, aspd_error) }, \
         { "xtrack_error", NULL, MAVLINK_TYPE_FLOAT, 0, 16, offsetof(mavlink_nav_controller_output_t, xtrack_error) }, \
         { "setpoint_flags", NULL, MAVLINK_TYPE_UINT8_T, 0, 26, offsetof(mavlink_nav_controller_output_t, setpoint_flags) }, \
         { "speed_type", NULL, MAVLINK_TYPE_UINT8_T, 0, 27, offsetof(mavlink_nav_controller_output_t, speed_type) }, \
         { "nav_heading", NULL, MAVLINK_TYPE_UINT16_T, 0, 28, offsetof(mavlink_nav_controller_output_t, nav_heading) }, \
         { "nav_alt", NULL, MAVLINK_TYPE_FLOAT, 0, 30, offsetof(mavlink_nav_controller_output_t, nav_alt) }, \
         { "nav_speed", NULL, MAVLINK_TYPE_FLOAT, 0, 34, offsetof(mavlink_nav_controller_output_t, nav_speed) }, \
         { "nav_course", NULL, MAVLINK_TYPE_UINT16_T, 0, 38, offsetof(mavlink_nav_controller_output_t, nav_course) }, \
         { "speed_error", NULL, MAVLINK_TYPE_FLOAT, 0, 40, offsetof(mavlink_nav_controller_output_t, speed_error) }, \
         } \
}
#endif

/**
 * @brief Pack a nav_controller_output message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param nav_roll [deg] Current desired roll
 * @param nav_pitch [deg] Current desired pitch
 * @param nav_bearing [deg] Desired heading or course: senders differ in which, and in range (-180..180 or 0..360). Kept for receivers that predate nav_heading and nav_course. If NAV_CONTROLLER_SETPOINT_FLAGS_NAV_HEADING_VALID or NAV_CONTROLLER_SETPOINT_FLAGS_NAV_COURSE_VALID is set, receivers should ignore this field and use nav_heading and/or nav_course, as their flags indicate.
 * @param target_bearing [deg] Bearing to current waypoint/target
 * @param wp_dist [m] Distance to active waypoint
 * @param alt_error [m] Current altitude error: altitude setpoint minus current altitude (positive when the vehicle is below its altitude setpoint).
 * @param aspd_error  Current airspeed error: senders differ in units (m/s or cm/s), sign and speed type. Kept for receivers that predate speed_error. If NAV_CONTROLLER_SETPOINT_FLAGS_NAV_SPEED_VALID is set, receivers should ignore this field and use speed_error.
 * @param xtrack_error [m] Current crosstrack error on x-y plane
 * @param setpoint_flags  Flags indicating which fields contain valid data and are being controlled in the indicated way.
 * @param speed_type  Type of speed in nav_speed.
 * @param nav_heading [cdeg] Current desired heading (direction the vehicle is pointing) in compass units (0=true north). Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_HEADING_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 * @param nav_alt [m] Current altitude setpoint, i.e. the value alt_error is measured against (nav_alt = current altitude + alt_error). This is MSL, or altitude above terrain if NAV_CONTROLLER_SETPOINT_FLAGS_ALTITUDE_ABOVE_TERRAIN is set. This is an intermediate setpoint that may be rate-limited or ramped, not the final target altitude of the waypoint or command. Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_ALT_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 * @param nav_speed [m/s] Current speed setpoint, of the type given in speed_type. This is an intermediate setpoint that may be rate-limited or ramped, not the final commanded or cruise speed. Negative values indicate reversing. Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_SPEED_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 * @param nav_course [cdeg] Current desired course over ground (direction of travel) in compass units (0=true north). Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_COURSE_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 * @param speed_error [m/s] Current speed error: the speed setpoint (nav_speed) minus the current speed, of the type given in speed_type (nav_speed and the current speed are negative when reversing; positive when more forward speed is desired). Valid when NAV_CONTROLLER_SETPOINT_FLAGS_NAV_SPEED_VALID is set (if not, set field to 0); NaN if the current speed is unknown.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_nav_controller_output_pack(uint32_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               float nav_roll, float nav_pitch, int16_t nav_bearing, int16_t target_bearing, uint16_t wp_dist, float alt_error, float aspd_error, float xtrack_error, uint8_t setpoint_flags, uint8_t speed_type, uint16_t nav_heading, float nav_alt, float nav_speed, uint16_t nav_course, float speed_error)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN];
    _mav_put_float(buf, 0, nav_roll);
    _mav_put_float(buf, 4, nav_pitch);
    _mav_put_float(buf, 8, alt_error);
    _mav_put_float(buf, 12, aspd_error);
    _mav_put_float(buf, 16, xtrack_error);
    _mav_put_int16_t(buf, 20, nav_bearing);
    _mav_put_int16_t(buf, 22, target_bearing);
    _mav_put_uint16_t(buf, 24, wp_dist);
    _mav_put_uint8_t(buf, 26, setpoint_flags);
    _mav_put_uint8_t(buf, 27, speed_type);
    _mav_put_uint16_t(buf, 28, nav_heading);
    _mav_put_float(buf, 30, nav_alt);
    _mav_put_float(buf, 34, nav_speed);
    _mav_put_uint16_t(buf, 38, nav_course);
    _mav_put_float(buf, 40, speed_error);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN);
#else
    mavlink_nav_controller_output_t packet;
    packet.nav_roll = nav_roll;
    packet.nav_pitch = nav_pitch;
    packet.alt_error = alt_error;
    packet.aspd_error = aspd_error;
    packet.xtrack_error = xtrack_error;
    packet.nav_bearing = nav_bearing;
    packet.target_bearing = target_bearing;
    packet.wp_dist = wp_dist;
    packet.setpoint_flags = setpoint_flags;
    packet.speed_type = speed_type;
    packet.nav_heading = nav_heading;
    packet.nav_alt = nav_alt;
    packet.nav_speed = nav_speed;
    packet.nav_course = nav_course;
    packet.speed_error = speed_error;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_MIN_LEN, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_CRC);
}

/**
 * @brief Pack a nav_controller_output message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 *
 * @param nav_roll [deg] Current desired roll
 * @param nav_pitch [deg] Current desired pitch
 * @param nav_bearing [deg] Desired heading or course: senders differ in which, and in range (-180..180 or 0..360). Kept for receivers that predate nav_heading and nav_course. If NAV_CONTROLLER_SETPOINT_FLAGS_NAV_HEADING_VALID or NAV_CONTROLLER_SETPOINT_FLAGS_NAV_COURSE_VALID is set, receivers should ignore this field and use nav_heading and/or nav_course, as their flags indicate.
 * @param target_bearing [deg] Bearing to current waypoint/target
 * @param wp_dist [m] Distance to active waypoint
 * @param alt_error [m] Current altitude error: altitude setpoint minus current altitude (positive when the vehicle is below its altitude setpoint).
 * @param aspd_error  Current airspeed error: senders differ in units (m/s or cm/s), sign and speed type. Kept for receivers that predate speed_error. If NAV_CONTROLLER_SETPOINT_FLAGS_NAV_SPEED_VALID is set, receivers should ignore this field and use speed_error.
 * @param xtrack_error [m] Current crosstrack error on x-y plane
 * @param setpoint_flags  Flags indicating which fields contain valid data and are being controlled in the indicated way.
 * @param speed_type  Type of speed in nav_speed.
 * @param nav_heading [cdeg] Current desired heading (direction the vehicle is pointing) in compass units (0=true north). Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_HEADING_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 * @param nav_alt [m] Current altitude setpoint, i.e. the value alt_error is measured against (nav_alt = current altitude + alt_error). This is MSL, or altitude above terrain if NAV_CONTROLLER_SETPOINT_FLAGS_ALTITUDE_ABOVE_TERRAIN is set. This is an intermediate setpoint that may be rate-limited or ramped, not the final target altitude of the waypoint or command. Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_ALT_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 * @param nav_speed [m/s] Current speed setpoint, of the type given in speed_type. This is an intermediate setpoint that may be rate-limited or ramped, not the final commanded or cruise speed. Negative values indicate reversing. Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_SPEED_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 * @param nav_course [cdeg] Current desired course over ground (direction of travel) in compass units (0=true north). Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_COURSE_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 * @param speed_error [m/s] Current speed error: the speed setpoint (nav_speed) minus the current speed, of the type given in speed_type (nav_speed and the current speed are negative when reversing; positive when more forward speed is desired). Valid when NAV_CONTROLLER_SETPOINT_FLAGS_NAV_SPEED_VALID is set (if not, set field to 0); NaN if the current speed is unknown.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_nav_controller_output_pack_status(uint32_t system_id, uint8_t component_id, mavlink_status_t *_status, mavlink_message_t* msg,
                               float nav_roll, float nav_pitch, int16_t nav_bearing, int16_t target_bearing, uint16_t wp_dist, float alt_error, float aspd_error, float xtrack_error, uint8_t setpoint_flags, uint8_t speed_type, uint16_t nav_heading, float nav_alt, float nav_speed, uint16_t nav_course, float speed_error)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN];
    _mav_put_float(buf, 0, nav_roll);
    _mav_put_float(buf, 4, nav_pitch);
    _mav_put_float(buf, 8, alt_error);
    _mav_put_float(buf, 12, aspd_error);
    _mav_put_float(buf, 16, xtrack_error);
    _mav_put_int16_t(buf, 20, nav_bearing);
    _mav_put_int16_t(buf, 22, target_bearing);
    _mav_put_uint16_t(buf, 24, wp_dist);
    _mav_put_uint8_t(buf, 26, setpoint_flags);
    _mav_put_uint8_t(buf, 27, speed_type);
    _mav_put_uint16_t(buf, 28, nav_heading);
    _mav_put_float(buf, 30, nav_alt);
    _mav_put_float(buf, 34, nav_speed);
    _mav_put_uint16_t(buf, 38, nav_course);
    _mav_put_float(buf, 40, speed_error);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN);
#else
    mavlink_nav_controller_output_t packet;
    packet.nav_roll = nav_roll;
    packet.nav_pitch = nav_pitch;
    packet.alt_error = alt_error;
    packet.aspd_error = aspd_error;
    packet.xtrack_error = xtrack_error;
    packet.nav_bearing = nav_bearing;
    packet.target_bearing = target_bearing;
    packet.wp_dist = wp_dist;
    packet.setpoint_flags = setpoint_flags;
    packet.speed_type = speed_type;
    packet.nav_heading = nav_heading;
    packet.nav_alt = nav_alt;
    packet.nav_speed = nav_speed;
    packet.nav_course = nav_course;
    packet.speed_error = speed_error;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT;
#if MAVLINK_CRC_EXTRA
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_MIN_LEN, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_CRC);
#else
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_MIN_LEN, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN, 0);
#endif
}

/**
 * @brief Pack a nav_controller_output message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param nav_roll [deg] Current desired roll
 * @param nav_pitch [deg] Current desired pitch
 * @param nav_bearing [deg] Desired heading or course: senders differ in which, and in range (-180..180 or 0..360). Kept for receivers that predate nav_heading and nav_course. If NAV_CONTROLLER_SETPOINT_FLAGS_NAV_HEADING_VALID or NAV_CONTROLLER_SETPOINT_FLAGS_NAV_COURSE_VALID is set, receivers should ignore this field and use nav_heading and/or nav_course, as their flags indicate.
 * @param target_bearing [deg] Bearing to current waypoint/target
 * @param wp_dist [m] Distance to active waypoint
 * @param alt_error [m] Current altitude error: altitude setpoint minus current altitude (positive when the vehicle is below its altitude setpoint).
 * @param aspd_error  Current airspeed error: senders differ in units (m/s or cm/s), sign and speed type. Kept for receivers that predate speed_error. If NAV_CONTROLLER_SETPOINT_FLAGS_NAV_SPEED_VALID is set, receivers should ignore this field and use speed_error.
 * @param xtrack_error [m] Current crosstrack error on x-y plane
 * @param setpoint_flags  Flags indicating which fields contain valid data and are being controlled in the indicated way.
 * @param speed_type  Type of speed in nav_speed.
 * @param nav_heading [cdeg] Current desired heading (direction the vehicle is pointing) in compass units (0=true north). Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_HEADING_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 * @param nav_alt [m] Current altitude setpoint, i.e. the value alt_error is measured against (nav_alt = current altitude + alt_error). This is MSL, or altitude above terrain if NAV_CONTROLLER_SETPOINT_FLAGS_ALTITUDE_ABOVE_TERRAIN is set. This is an intermediate setpoint that may be rate-limited or ramped, not the final target altitude of the waypoint or command. Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_ALT_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 * @param nav_speed [m/s] Current speed setpoint, of the type given in speed_type. This is an intermediate setpoint that may be rate-limited or ramped, not the final commanded or cruise speed. Negative values indicate reversing. Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_SPEED_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 * @param nav_course [cdeg] Current desired course over ground (direction of travel) in compass units (0=true north). Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_COURSE_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 * @param speed_error [m/s] Current speed error: the speed setpoint (nav_speed) minus the current speed, of the type given in speed_type (nav_speed and the current speed are negative when reversing; positive when more forward speed is desired). Valid when NAV_CONTROLLER_SETPOINT_FLAGS_NAV_SPEED_VALID is set (if not, set field to 0); NaN if the current speed is unknown.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_nav_controller_output_pack_chan(uint32_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   float nav_roll,float nav_pitch,int16_t nav_bearing,int16_t target_bearing,uint16_t wp_dist,float alt_error,float aspd_error,float xtrack_error,uint8_t setpoint_flags,uint8_t speed_type,uint16_t nav_heading,float nav_alt,float nav_speed,uint16_t nav_course,float speed_error)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN];
    _mav_put_float(buf, 0, nav_roll);
    _mav_put_float(buf, 4, nav_pitch);
    _mav_put_float(buf, 8, alt_error);
    _mav_put_float(buf, 12, aspd_error);
    _mav_put_float(buf, 16, xtrack_error);
    _mav_put_int16_t(buf, 20, nav_bearing);
    _mav_put_int16_t(buf, 22, target_bearing);
    _mav_put_uint16_t(buf, 24, wp_dist);
    _mav_put_uint8_t(buf, 26, setpoint_flags);
    _mav_put_uint8_t(buf, 27, speed_type);
    _mav_put_uint16_t(buf, 28, nav_heading);
    _mav_put_float(buf, 30, nav_alt);
    _mav_put_float(buf, 34, nav_speed);
    _mav_put_uint16_t(buf, 38, nav_course);
    _mav_put_float(buf, 40, speed_error);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN);
#else
    mavlink_nav_controller_output_t packet;
    packet.nav_roll = nav_roll;
    packet.nav_pitch = nav_pitch;
    packet.alt_error = alt_error;
    packet.aspd_error = aspd_error;
    packet.xtrack_error = xtrack_error;
    packet.nav_bearing = nav_bearing;
    packet.target_bearing = target_bearing;
    packet.wp_dist = wp_dist;
    packet.setpoint_flags = setpoint_flags;
    packet.speed_type = speed_type;
    packet.nav_heading = nav_heading;
    packet.nav_alt = nav_alt;
    packet.nav_speed = nav_speed;
    packet.nav_course = nav_course;
    packet.speed_error = speed_error;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_MIN_LEN, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_CRC);
}

/**
 * @brief Encode a nav_controller_output struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param nav_controller_output C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_nav_controller_output_encode(uint32_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_nav_controller_output_t* nav_controller_output)
{
    return mavlink_msg_nav_controller_output_pack(system_id, component_id, msg, nav_controller_output->nav_roll, nav_controller_output->nav_pitch, nav_controller_output->nav_bearing, nav_controller_output->target_bearing, nav_controller_output->wp_dist, nav_controller_output->alt_error, nav_controller_output->aspd_error, nav_controller_output->xtrack_error, nav_controller_output->setpoint_flags, nav_controller_output->speed_type, nav_controller_output->nav_heading, nav_controller_output->nav_alt, nav_controller_output->nav_speed, nav_controller_output->nav_course, nav_controller_output->speed_error);
}

/**
 * @brief Encode a nav_controller_output struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param nav_controller_output C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_nav_controller_output_encode_chan(uint32_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_nav_controller_output_t* nav_controller_output)
{
    return mavlink_msg_nav_controller_output_pack_chan(system_id, component_id, chan, msg, nav_controller_output->nav_roll, nav_controller_output->nav_pitch, nav_controller_output->nav_bearing, nav_controller_output->target_bearing, nav_controller_output->wp_dist, nav_controller_output->alt_error, nav_controller_output->aspd_error, nav_controller_output->xtrack_error, nav_controller_output->setpoint_flags, nav_controller_output->speed_type, nav_controller_output->nav_heading, nav_controller_output->nav_alt, nav_controller_output->nav_speed, nav_controller_output->nav_course, nav_controller_output->speed_error);
}

/**
 * @brief Encode a nav_controller_output struct with provided status structure
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 * @param nav_controller_output C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_nav_controller_output_encode_status(uint32_t system_id, uint8_t component_id, mavlink_status_t* _status, mavlink_message_t* msg, const mavlink_nav_controller_output_t* nav_controller_output)
{
    return mavlink_msg_nav_controller_output_pack_status(system_id, component_id, _status, msg,  nav_controller_output->nav_roll, nav_controller_output->nav_pitch, nav_controller_output->nav_bearing, nav_controller_output->target_bearing, nav_controller_output->wp_dist, nav_controller_output->alt_error, nav_controller_output->aspd_error, nav_controller_output->xtrack_error, nav_controller_output->setpoint_flags, nav_controller_output->speed_type, nav_controller_output->nav_heading, nav_controller_output->nav_alt, nav_controller_output->nav_speed, nav_controller_output->nav_course, nav_controller_output->speed_error);
}

/**
 * @brief Send a nav_controller_output message
 * @param chan MAVLink channel to send the message
 *
 * @param nav_roll [deg] Current desired roll
 * @param nav_pitch [deg] Current desired pitch
 * @param nav_bearing [deg] Desired heading or course: senders differ in which, and in range (-180..180 or 0..360). Kept for receivers that predate nav_heading and nav_course. If NAV_CONTROLLER_SETPOINT_FLAGS_NAV_HEADING_VALID or NAV_CONTROLLER_SETPOINT_FLAGS_NAV_COURSE_VALID is set, receivers should ignore this field and use nav_heading and/or nav_course, as their flags indicate.
 * @param target_bearing [deg] Bearing to current waypoint/target
 * @param wp_dist [m] Distance to active waypoint
 * @param alt_error [m] Current altitude error: altitude setpoint minus current altitude (positive when the vehicle is below its altitude setpoint).
 * @param aspd_error  Current airspeed error: senders differ in units (m/s or cm/s), sign and speed type. Kept for receivers that predate speed_error. If NAV_CONTROLLER_SETPOINT_FLAGS_NAV_SPEED_VALID is set, receivers should ignore this field and use speed_error.
 * @param xtrack_error [m] Current crosstrack error on x-y plane
 * @param setpoint_flags  Flags indicating which fields contain valid data and are being controlled in the indicated way.
 * @param speed_type  Type of speed in nav_speed.
 * @param nav_heading [cdeg] Current desired heading (direction the vehicle is pointing) in compass units (0=true north). Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_HEADING_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 * @param nav_alt [m] Current altitude setpoint, i.e. the value alt_error is measured against (nav_alt = current altitude + alt_error). This is MSL, or altitude above terrain if NAV_CONTROLLER_SETPOINT_FLAGS_ALTITUDE_ABOVE_TERRAIN is set. This is an intermediate setpoint that may be rate-limited or ramped, not the final target altitude of the waypoint or command. Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_ALT_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 * @param nav_speed [m/s] Current speed setpoint, of the type given in speed_type. This is an intermediate setpoint that may be rate-limited or ramped, not the final commanded or cruise speed. Negative values indicate reversing. Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_SPEED_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 * @param nav_course [cdeg] Current desired course over ground (direction of travel) in compass units (0=true north). Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_COURSE_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 * @param speed_error [m/s] Current speed error: the speed setpoint (nav_speed) minus the current speed, of the type given in speed_type (nav_speed and the current speed are negative when reversing; positive when more forward speed is desired). Valid when NAV_CONTROLLER_SETPOINT_FLAGS_NAV_SPEED_VALID is set (if not, set field to 0); NaN if the current speed is unknown.
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_nav_controller_output_send(mavlink_channel_t chan, float nav_roll, float nav_pitch, int16_t nav_bearing, int16_t target_bearing, uint16_t wp_dist, float alt_error, float aspd_error, float xtrack_error, uint8_t setpoint_flags, uint8_t speed_type, uint16_t nav_heading, float nav_alt, float nav_speed, uint16_t nav_course, float speed_error)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN];
    _mav_put_float(buf, 0, nav_roll);
    _mav_put_float(buf, 4, nav_pitch);
    _mav_put_float(buf, 8, alt_error);
    _mav_put_float(buf, 12, aspd_error);
    _mav_put_float(buf, 16, xtrack_error);
    _mav_put_int16_t(buf, 20, nav_bearing);
    _mav_put_int16_t(buf, 22, target_bearing);
    _mav_put_uint16_t(buf, 24, wp_dist);
    _mav_put_uint8_t(buf, 26, setpoint_flags);
    _mav_put_uint8_t(buf, 27, speed_type);
    _mav_put_uint16_t(buf, 28, nav_heading);
    _mav_put_float(buf, 30, nav_alt);
    _mav_put_float(buf, 34, nav_speed);
    _mav_put_uint16_t(buf, 38, nav_course);
    _mav_put_float(buf, 40, speed_error);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT, buf, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_MIN_LEN, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_CRC);
#else
    mavlink_nav_controller_output_t packet;
    packet.nav_roll = nav_roll;
    packet.nav_pitch = nav_pitch;
    packet.alt_error = alt_error;
    packet.aspd_error = aspd_error;
    packet.xtrack_error = xtrack_error;
    packet.nav_bearing = nav_bearing;
    packet.target_bearing = target_bearing;
    packet.wp_dist = wp_dist;
    packet.setpoint_flags = setpoint_flags;
    packet.speed_type = speed_type;
    packet.nav_heading = nav_heading;
    packet.nav_alt = nav_alt;
    packet.nav_speed = nav_speed;
    packet.nav_course = nav_course;
    packet.speed_error = speed_error;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT, (const char *)&packet, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_MIN_LEN, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_CRC);
#endif
}

/**
 * @brief Send a nav_controller_output message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_nav_controller_output_send_struct(mavlink_channel_t chan, const mavlink_nav_controller_output_t* nav_controller_output)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_nav_controller_output_send(chan, nav_controller_output->nav_roll, nav_controller_output->nav_pitch, nav_controller_output->nav_bearing, nav_controller_output->target_bearing, nav_controller_output->wp_dist, nav_controller_output->alt_error, nav_controller_output->aspd_error, nav_controller_output->xtrack_error, nav_controller_output->setpoint_flags, nav_controller_output->speed_type, nav_controller_output->nav_heading, nav_controller_output->nav_alt, nav_controller_output->nav_speed, nav_controller_output->nav_course, nav_controller_output->speed_error);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT, (const char *)nav_controller_output, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_MIN_LEN, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_CRC);
#endif
}

#if MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This variant of _send() can be used to save stack space by reusing
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_nav_controller_output_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  float nav_roll, float nav_pitch, int16_t nav_bearing, int16_t target_bearing, uint16_t wp_dist, float alt_error, float aspd_error, float xtrack_error, uint8_t setpoint_flags, uint8_t speed_type, uint16_t nav_heading, float nav_alt, float nav_speed, uint16_t nav_course, float speed_error)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_float(buf, 0, nav_roll);
    _mav_put_float(buf, 4, nav_pitch);
    _mav_put_float(buf, 8, alt_error);
    _mav_put_float(buf, 12, aspd_error);
    _mav_put_float(buf, 16, xtrack_error);
    _mav_put_int16_t(buf, 20, nav_bearing);
    _mav_put_int16_t(buf, 22, target_bearing);
    _mav_put_uint16_t(buf, 24, wp_dist);
    _mav_put_uint8_t(buf, 26, setpoint_flags);
    _mav_put_uint8_t(buf, 27, speed_type);
    _mav_put_uint16_t(buf, 28, nav_heading);
    _mav_put_float(buf, 30, nav_alt);
    _mav_put_float(buf, 34, nav_speed);
    _mav_put_uint16_t(buf, 38, nav_course);
    _mav_put_float(buf, 40, speed_error);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT, buf, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_MIN_LEN, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_CRC);
#else
    mavlink_nav_controller_output_t *packet = (mavlink_nav_controller_output_t *)msgbuf;
    packet->nav_roll = nav_roll;
    packet->nav_pitch = nav_pitch;
    packet->alt_error = alt_error;
    packet->aspd_error = aspd_error;
    packet->xtrack_error = xtrack_error;
    packet->nav_bearing = nav_bearing;
    packet->target_bearing = target_bearing;
    packet->wp_dist = wp_dist;
    packet->setpoint_flags = setpoint_flags;
    packet->speed_type = speed_type;
    packet->nav_heading = nav_heading;
    packet->nav_alt = nav_alt;
    packet->nav_speed = nav_speed;
    packet->nav_course = nav_course;
    packet->speed_error = speed_error;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT, (const char *)packet, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_MIN_LEN, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_CRC);
#endif
}
#endif

#endif

// MESSAGE NAV_CONTROLLER_OUTPUT UNPACKING


/**
 * @brief Get field nav_roll from nav_controller_output message
 *
 * @return [deg] Current desired roll
 */
static inline float mavlink_msg_nav_controller_output_get_nav_roll(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  0);
}

/**
 * @brief Get field nav_pitch from nav_controller_output message
 *
 * @return [deg] Current desired pitch
 */
static inline float mavlink_msg_nav_controller_output_get_nav_pitch(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  4);
}

/**
 * @brief Get field nav_bearing from nav_controller_output message
 *
 * @return [deg] Desired heading or course: senders differ in which, and in range (-180..180 or 0..360). Kept for receivers that predate nav_heading and nav_course. If NAV_CONTROLLER_SETPOINT_FLAGS_NAV_HEADING_VALID or NAV_CONTROLLER_SETPOINT_FLAGS_NAV_COURSE_VALID is set, receivers should ignore this field and use nav_heading and/or nav_course, as their flags indicate.
 */
static inline int16_t mavlink_msg_nav_controller_output_get_nav_bearing(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int16_t(msg,  20);
}

/**
 * @brief Get field target_bearing from nav_controller_output message
 *
 * @return [deg] Bearing to current waypoint/target
 */
static inline int16_t mavlink_msg_nav_controller_output_get_target_bearing(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int16_t(msg,  22);
}

/**
 * @brief Get field wp_dist from nav_controller_output message
 *
 * @return [m] Distance to active waypoint
 */
static inline uint16_t mavlink_msg_nav_controller_output_get_wp_dist(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint16_t(msg,  24);
}

/**
 * @brief Get field alt_error from nav_controller_output message
 *
 * @return [m] Current altitude error: altitude setpoint minus current altitude (positive when the vehicle is below its altitude setpoint).
 */
static inline float mavlink_msg_nav_controller_output_get_alt_error(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  8);
}

/**
 * @brief Get field aspd_error from nav_controller_output message
 *
 * @return  Current airspeed error: senders differ in units (m/s or cm/s), sign and speed type. Kept for receivers that predate speed_error. If NAV_CONTROLLER_SETPOINT_FLAGS_NAV_SPEED_VALID is set, receivers should ignore this field and use speed_error.
 */
static inline float mavlink_msg_nav_controller_output_get_aspd_error(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  12);
}

/**
 * @brief Get field xtrack_error from nav_controller_output message
 *
 * @return [m] Current crosstrack error on x-y plane
 */
static inline float mavlink_msg_nav_controller_output_get_xtrack_error(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  16);
}

/**
 * @brief Get field setpoint_flags from nav_controller_output message
 *
 * @return  Flags indicating which fields contain valid data and are being controlled in the indicated way.
 */
static inline uint8_t mavlink_msg_nav_controller_output_get_setpoint_flags(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  26);
}

/**
 * @brief Get field speed_type from nav_controller_output message
 *
 * @return  Type of speed in nav_speed.
 */
static inline uint8_t mavlink_msg_nav_controller_output_get_speed_type(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  27);
}

/**
 * @brief Get field nav_heading from nav_controller_output message
 *
 * @return [cdeg] Current desired heading (direction the vehicle is pointing) in compass units (0=true north). Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_HEADING_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 */
static inline uint16_t mavlink_msg_nav_controller_output_get_nav_heading(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint16_t(msg,  28);
}

/**
 * @brief Get field nav_alt from nav_controller_output message
 *
 * @return [m] Current altitude setpoint, i.e. the value alt_error is measured against (nav_alt = current altitude + alt_error). This is MSL, or altitude above terrain if NAV_CONTROLLER_SETPOINT_FLAGS_ALTITUDE_ABOVE_TERRAIN is set. This is an intermediate setpoint that may be rate-limited or ramped, not the final target altitude of the waypoint or command. Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_ALT_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 */
static inline float mavlink_msg_nav_controller_output_get_nav_alt(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  30);
}

/**
 * @brief Get field nav_speed from nav_controller_output message
 *
 * @return [m/s] Current speed setpoint, of the type given in speed_type. This is an intermediate setpoint that may be rate-limited or ramped, not the final commanded or cruise speed. Negative values indicate reversing. Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_SPEED_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 */
static inline float mavlink_msg_nav_controller_output_get_nav_speed(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  34);
}

/**
 * @brief Get field nav_course from nav_controller_output message
 *
 * @return [cdeg] Current desired course over ground (direction of travel) in compass units (0=true north). Set NAV_CONTROLLER_SETPOINT_FLAGS_NAV_COURSE_VALID in setpoint_flags if this contains valid data (if not, set field to 0).
 */
static inline uint16_t mavlink_msg_nav_controller_output_get_nav_course(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint16_t(msg,  38);
}

/**
 * @brief Get field speed_error from nav_controller_output message
 *
 * @return [m/s] Current speed error: the speed setpoint (nav_speed) minus the current speed, of the type given in speed_type (nav_speed and the current speed are negative when reversing; positive when more forward speed is desired). Valid when NAV_CONTROLLER_SETPOINT_FLAGS_NAV_SPEED_VALID is set (if not, set field to 0); NaN if the current speed is unknown.
 */
static inline float mavlink_msg_nav_controller_output_get_speed_error(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  40);
}

/**
 * @brief Decode a nav_controller_output message into a struct
 *
 * @param msg The message to decode
 * @param nav_controller_output C-struct to decode the message contents into
 */
static inline void mavlink_msg_nav_controller_output_decode(const mavlink_message_t* msg, mavlink_nav_controller_output_t* nav_controller_output)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    nav_controller_output->nav_roll = mavlink_msg_nav_controller_output_get_nav_roll(msg);
    nav_controller_output->nav_pitch = mavlink_msg_nav_controller_output_get_nav_pitch(msg);
    nav_controller_output->alt_error = mavlink_msg_nav_controller_output_get_alt_error(msg);
    nav_controller_output->aspd_error = mavlink_msg_nav_controller_output_get_aspd_error(msg);
    nav_controller_output->xtrack_error = mavlink_msg_nav_controller_output_get_xtrack_error(msg);
    nav_controller_output->nav_bearing = mavlink_msg_nav_controller_output_get_nav_bearing(msg);
    nav_controller_output->target_bearing = mavlink_msg_nav_controller_output_get_target_bearing(msg);
    nav_controller_output->wp_dist = mavlink_msg_nav_controller_output_get_wp_dist(msg);
    nav_controller_output->setpoint_flags = mavlink_msg_nav_controller_output_get_setpoint_flags(msg);
    nav_controller_output->speed_type = mavlink_msg_nav_controller_output_get_speed_type(msg);
    nav_controller_output->nav_heading = mavlink_msg_nav_controller_output_get_nav_heading(msg);
    nav_controller_output->nav_alt = mavlink_msg_nav_controller_output_get_nav_alt(msg);
    nav_controller_output->nav_speed = mavlink_msg_nav_controller_output_get_nav_speed(msg);
    nav_controller_output->nav_course = mavlink_msg_nav_controller_output_get_nav_course(msg);
    nav_controller_output->speed_error = mavlink_msg_nav_controller_output_get_speed_error(msg);

#else
    uint8_t len = msg->len < MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN ? msg->len : MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN;
    memset(nav_controller_output, 0, MAVLINK_MSG_ID_NAV_CONTROLLER_OUTPUT_LEN);
    memcpy(nav_controller_output, _MAV_PAYLOAD(msg), len);
#endif
}
