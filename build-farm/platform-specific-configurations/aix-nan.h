/*
 * Copyright (c) 2026 Contributors to the Eclipse Foundation
 *
 * See the NOTICE file(s) with this work for additional
 * information regarding copyright ownership.
 *
 * This program and the accompanying materials are made
 * available under the terms of the Apache Software License 2.0
 * which is available at https://www.apache.org/licenses/LICENSE-2.0.
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#ifndef TEMURIN_AIX_NAN_H
#define TEMURIN_AIX_NAN_H

#include <math.h>

/* XL 16.1's NAN uses a pointer cast and cannot initialize HarfBuzz's constexpr
 * INVALID. */
#undef NAN
#define NAN (__builtin_nanf(""))

#endif
